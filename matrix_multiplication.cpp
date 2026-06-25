#include <iostream>
/**
 * @file matrix_multiplication.cpp
 * @author Dilruk 
 * @date June 2026
 * @brief Dynamic Matrix Multiplication Engine
 * * This program allows a user to dynamically input the dimensions and values 
 * for two matrices. It verifies the mathematical "Inner Dimension" rule 
 * (Columns of Matrix A must equal Rows of Matrix B) before safely calculating 
 * the dot product and outputting the resulting matrix.
 * * Technical Note: This code utilizes Variable Length Arrays (VLAs), which 
 * are supported by GCC compilers (Linux) but may not be supported by strict 
 * standard C++ compilers (like MSVC on Windows) without using std::vector.
 */

bool multiplyMatric (int numberOfRows_mA, int numberOfColumns_mA, int numberOfRows_mB, int numberOfColumns_mB) {

    if (numberOfColumns_mA == numberOfRows_mB) {  // to multiply two matrices the number of columns of first array should equal to
                                                  // number of rows in second array, otherwise? check Line 65 !                         

        int matricA [numberOfRows_mA] [numberOfColumns_mA];
        int matricB [numberOfRows_mB] [numberOfColumns_mB];

        int resultMatric [numberOfRows_mA] [numberOfColumns_mB];

        std::cout << "Enter values for matric A: " << std::endl;
        
        for (int A = 0; A < numberOfRows_mA; A++) {

        
            for (int a = 0; a < numberOfColumns_mA; a++) {

                std::cin >> matricA[A][a];
            }
        }

        std::cout << "Enter values for matric B: " << std::endl;
        
        for (int B = 0; B < numberOfRows_mB; B++) {

        
            for (int b = 0; b < numberOfColumns_mB; b++) {

                std::cin >> matricB[B][b];
            }
        }

        //  ################### Beginning of the Multiplication Process ##########################   //


        for (int k = 0; k < numberOfRows_mA; k++) {

            for (int i = 0; i < numberOfColumns_mB; i++) {

                resultMatric[k][i] = 0;

                for (int j = 0; j < numberOfColumns_mA; j++) {

                    resultMatric[k][i] += matricA[k][j] * matricB[j][i];
                }
            }
        }
        

        //  ################### End of the Multiplication Process ##########################   //

        for (int A = 0; A < numberOfRows_mA; A++) {

            std::cout << "" << std::endl;

            for (int a = 0; a < numberOfColumns_mB; a++) {
                
                std::cout << resultMatric[A][a] << '\t';
            }
        }

        return true;    

    } else {  //Otherwise

        return false;
    }
}

int main () {

    bool exitStatement = multiplyMatric (2, 2, 2, 2); // Initialize number of rows and column in you matrices 

    if (!exitStatement) {

        std:: cout << "Given matrices couldn't be multiplied !" << std::endl;
    }
}