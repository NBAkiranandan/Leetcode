# Write your MySQL query statement below
select player_id,MIN(event_date) as first_Login from Activity group by player_id;