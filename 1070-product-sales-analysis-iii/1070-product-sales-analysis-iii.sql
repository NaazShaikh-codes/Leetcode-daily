SELECT Sales.product_id,
       Sales.year AS first_year,
       Sales.quantity,
       Sales.price
FROM Sales
JOIN (
    SELECT product_id, MIN(year) AS first_year
    FROM Sales
    GROUP BY product_id
) AS FirstYears
ON Sales.product_id = FirstYears.product_id
AND Sales.year = FirstYears.first_year;