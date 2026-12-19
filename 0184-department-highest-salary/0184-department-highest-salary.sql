# Write your MySQL query statement below
with max1 as(
select d.name as Department, e.name as n,e.salary as Salary, Dense_rank() over(partition by d.id order by e.salary desc) as rnk from Department as d join
Employee e on e.departmentId = d.id 
)
select Department,n as 'Employee',Salary from max1
where rnk = 1;