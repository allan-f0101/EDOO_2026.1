def selection(A):
    for i in range(len(A)-1 ):
        min = i
        for j in range(i+1, len(A)):
            if A[min] > A[j]:
                min = j

        A[i], A[min] = A[min], A[i]