SELECT category, COUNT(*) AS total_drinks, ROUND(AVG(price), 2) AS avg_price
FROM beverages
GROUP BY category;
