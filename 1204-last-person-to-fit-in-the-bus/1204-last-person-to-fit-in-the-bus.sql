SELECT person_name
FROM (
    SELECT person_id,person_name,weight,turn,
    SUM(weight)OVER(ORDER BY turn) AS total_weight
    FROM Queue
) AS BusQueue
WHERE total_weight<=1000
ORDER BY turn DESC
LIMIT 1;