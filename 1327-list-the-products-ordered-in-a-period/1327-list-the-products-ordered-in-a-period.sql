# Write your MySQL query statement below
SELECT product_name , SUM(unit) AS unit
FROM PRODUCTS p INNER JOIN ORDERS o
ON p.product_id  = o.product_id
WHERE MONTH(order_date) = '2' AND YEAR(order_date) = '2020'
GROUP BY product_name
HAVING unit >= 100