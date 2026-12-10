#!/usr/bin/env escript

algo(Num) when Num =:= 1 ->
    io:format("~p ~n", [Num]),
    ok;

algo(Num) when Num rem 2 =:= 0 ->
    io:format("~p ", [Num]),
    NewNum = Num div 2,
    algo(NewNum);

algo(Num) when Num rem 2 =/= 0 ->
    io:format("~p ", [Num]),
    NewNum = (Num * 3) + 1,
    algo(NewNum).


main(_Args) ->
    Line = string:trim(
             io:get_line("")
            ),

    Num = list_to_integer(Line),

    algo(Num).



