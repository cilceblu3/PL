(defun factorial (factorial_n)

   (if (= factorial_n 0) (progn
   (return-from factorial 1)
   ) (progn
   (progn
   (princ factorial_n)
   (princ (* factorial_n (factorial (- factorial_n 1))))
)
   (return-from factorial (* factorial_n (factorial (- factorial_n 1))))
   ))
)
(defun main ()

   (factorial 5)
   (return-from main 0)
)
