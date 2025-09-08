Example input
4 5 5
0 2 3
0 4 5
1 2 7
3 1 2
3 2 6


and the output i got 
Sparse Matrix (Linked List Representation):
(0, 2, 3)
(0, 4, 5)
(1, 2, 7)
(3, 1, 2)
(3, 2, 6)


This project shows how to represent a sparse matrix using a linked list in C++.
Each node in the linked list stores:

Row index

Column index

Value of the nonzero element

This saves memory by not storing all the zero elements of the matrix.
