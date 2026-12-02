-module(aoc202602).

%% API exports
-export([main/1]).

%%====================================================================
%% API functions
%%====================================================================

%% escript Entry point
main(Args) ->
    Program = string:trim(io:get_line("")),

    Waypoint = "roygbv",

    Distance = read_program(Program, Waypoint, 1, 0, 0, 0),
    io:format("~p~n", [Distance]),
    erlang:halt(0).

read_program([], _, _, _, _, Distance) ->
    Distance;
read_program([W | Rest], Waypoint, I, Location, Start, Distance) ->
    Target = lists:nth(I, Waypoint),

    case W of
        Target when Location =/= 0 ->
            SegmentDistance = Location - Start,
            NewDistance = Distance + SegmentDistance,
            NewI = (I rem length(Waypoint)) + 1,
            read_program(
              Rest, 
              Waypoint, 
              NewI, 
              Location + 1, 
              Location, 
              NewDistance
             );
        _ -> %% first index (special case)
            NewI = (I rem length(Waypoint)) + 1,
            read_program(
              [W | Rest],
              Waypoint,
              NewI,
              Location + 1,
              Start,
              Distance
             )
    end.



%%====================================================================
%% Internal functions
%%====================================================================
%%
%%
%%
%% farm collects passing thunder from passing storms.
%%
%% robot's job is to follow a long series of colorful waypoints,
%% automatically watering, fertilizing and weeding as it travels.
%%
%% eleves are tryin to figure out how far the robot's current program
%% will take it
%%
%% waypoint patterns:
%% r - red
%% o - orange
%% y - yellow
%% g - green
%% b - blue
%% v - violet
%%
%% the robot has a program (input) which tells it which color of waypoint
%% to go next. the robot always goes to the very next waypoinit of the
%% indicated color. so, if the robot were at a red waypoint, an instruction
%% of o would case it to travel a distance of 1.
%%
%% it seems that order matters...
%%
%% starting at a red waypoint,
%%
%% what distance would the program cause the robot to travel?
%%
%% input is the waypoints and the comparision is
%% roygbv roygbv roygbv
%%
%% starting at a red waypoint we need to keep track of the distance.
%%
%% since roygbv is repeating we can represent it as index.
%%
%% where r is 0 and v is n - 1.
%% we can have iterate i as current index. and if i > n then we will set
%% i = i % n which will bring it back
%%
%% i need current comparision
%% we can have a start index
%% we can have an end index
%%  distance is 11
%%
%%
%%  we can iterate the program string
%%  and we can iterate the waypoint
%%
%%
%%
%%
%% program - roygbv
%% waypoint - roygbv
%%            0    n - 1
%%
%% start = 0
%% location
%% end
%% i = 0
%%
%%  loop([]) ->
%%      distance;
%%  loop(Rest, Waypoint, NewI, Location, Start, Distance)
%%      [W | Rest] = program
%%      if W == Waypoint[location] && Location != 0
%%          SegmentDistance = Location - Start
%%          NewDistance = Distance + SegmentDistance
%%          NewI = i rem n
%%          NewLocation = Location + 1
%%          NewStart = NewLocation
%%          loop(Rest, Waypoint, NewI, NewLocation, NewStart, NewDistance)
