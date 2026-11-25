CREATE TABLE departments (
	id INTEGER PRIMARY KEY,
	name VARCHAR(50)
);

INSERT INTO departments (id, name) VALUES
(1, 'IT'),
(2, 'Sales'),
(3, 'HR'),
(4, 'Nursing');

CREATE TABLE employees (
	id INTEGER PRIMARY KEY,
	name VARCHAR(40),
	salary NUMERIC,
	department_id INTEGER,
	FOREIGN KEY (department_id) REFERENCES departments(id)
);

INSERT INTO employees (id, name, salary, department_id), VALUES 
(1, 'Joshua', 54000.00, 1),
(2, 'Anna', 75000.00, 5);
(3, 'Franklin', 84000.00, 3);
