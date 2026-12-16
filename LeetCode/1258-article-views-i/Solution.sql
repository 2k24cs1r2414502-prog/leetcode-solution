# Write your MySQL
SELECT DISTINCT Views.author_id as id FROM Views
WHERE author_id = viewer_id
order by id;