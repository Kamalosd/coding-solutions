# Write your MySQL query statement below
select   Product.product_name,sales.year,sales.price from sales join product where sales.product_id=product.product_id