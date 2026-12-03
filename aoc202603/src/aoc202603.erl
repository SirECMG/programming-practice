-module(aoc202603).

%% API exports
-export([main/1]).

%%====================================================================
%% API functions
%%====================================================================

%% escript Entry point


search(I, J, N, Rows, Cols, Forest, Count) ->
    if
        N >= Rows orelse N >= Cols ->
            Count;
        I + N >= Rows ->
            % here we are done with traversing and going to the next size
           search(0, 0, N + 1, Rows, Cols, Forest, Count);
        J + N >= Cols ->
           % we move horizontal after we are done with moving up/down
           search(I + 1, 0, N, Rows, Cols, Forest, Count);
        true ->
            TopLeft = {I,J},
            TopRight = {I, J + N},
            BottomLeft = {I + N, J},
            BottomRight = {I + N, J + N},

            IsSquare = is_tree(TopLeft, Cols, Forest) andalso
            is_tree(TopRight, Cols, Forest) andalso
            is_tree(BottomLeft, Cols, Forest) andalso
            is_tree(BottomRight, Cols, Forest),


            NewCount = if 
                           IsSquare =:= true ->
                            Count + 1;
                           true ->
                            Count
                        end,

           search(I, J + 1, N, Rows, Cols, Forest, NewCount)
    end.

is_tree({I,J}, Cols, Forest) ->
    Offset = I * (Cols + 1) + J,
    <<_:Offset/binary, Cell:8, _/binary>> = Forest,
    Cell =:= $#.

read_input(Acc) ->
    case io:get_line("") of
        eof ->
            iolist_to_binary(lists:reverse(Acc));
        Line ->
            read_input([Line | Acc])
    end.

main(_Args) ->
    Forest = read_input([]),
    {Cols, 1} = binary:match(Forest, <<"\n">>),
    Rows = (byte_size(Forest) + 1) div (Cols + 1),

    Result = search(0, 0, 1, Rows, Cols, Forest, 0),
    io:format("Result: ~p~n", [Result]),

    erlang:halt(0).

%%====================================================================
%% Internal functions
%%====================================================================
%%
%%
%% Reflection:
%%
%% I was able to come up with the algorithm!
%%
%% now the hard part.
%%
%% I was able to come up with the function signature,
%% 
%%
%% The hard part is to come up with the terminating conditions
%% and what to return in each case.
%%
%% I need to figure out how I can come up with this. I think
%% this is where problem decomposition plays a role and 
%% getting comfortable with 2D arrays.
