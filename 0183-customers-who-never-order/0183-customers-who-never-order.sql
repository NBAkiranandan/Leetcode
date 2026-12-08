# Write your MySQL query statement below
select name as Customers from customers a left join orders b on a.id = b.customerId where b.customerId is NULL;