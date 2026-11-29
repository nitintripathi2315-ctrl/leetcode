# Write your MySQL query statement below
SELECT class 
From Courses
GROUP BY class
HAVING count(student) >=5