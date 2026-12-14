# Write your MySQL query statement below

SELECT lower( Email) as email FROM Person GROUP BY Email HAVING COUNT(Email) > 1;