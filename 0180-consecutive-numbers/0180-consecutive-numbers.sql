# Write your MySQL query statement below
with continues as (
    select num,
    Lag(num,1) over(order by id) as prev,
    lead(num,1) over(order by id) as next
    from Logs
    
)
select distinct num as ConsecutiveNums from continues
where prev = num and num = next;
