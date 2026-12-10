#!/usr/bin/env escript

solve([]) ->
    0;
solve([_]) ->
    1;
solve(List) ->
    solve(List, 1, 0).

solve([_], Count, Best) ->
    max(Count, Best);
solve([A, B | XS], Count, Best) when A =:= B ->
    solve([B | XS], Count + 1, Best);
solve([A, B | XS], Count, Best) when A =/= B ->
    solve([B | XS], 1, max(Count, Best)).

main(_Args) ->
    Input = string:trim(io:get_line("")),
    Output = solve(Input),
    io:format("~p~n", [Output]),
    ok.



