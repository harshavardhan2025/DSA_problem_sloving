# Write your MySQL query statement below
with ranks as(
    select 
        d.name AS Department,
        e.name AS Employee,
        e.salary AS Salary,
        dense_rank() over( 
            partition by e.departmentId
            order by e.salary desc
        ) as Salary_Rank
        from Employee e
        join Department d on e.departmentId = d.id
)

select Department,Employee,Salary from ranks where  Salary_Rank <= 3;
