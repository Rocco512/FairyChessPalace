#include <iostream>

int main() {
  /* x-values
   * 1 = A
   * 2 = B
   * 3 = C
   * 4 = D
   * 5 = E
   * 6 = F
   * 7 = G
   * 8 = H
   * 9 = Captured
   *
   * y-values are like usual chess, but 9 is captured
   * it goes leftmost rook to rightmost rook, then leftmost pawn to rightmost pawn (when white is on the bottom)
   */
  string whitePieces[16][2] = {
    {1, 1},
    {2, 1},
    {3, 1},
    {4, 1},
    {5, 1},
    {6, 1},
    {7, 1},
    {8, 1},
    {1, 2},
    {2, 2},
    {3, 2},
    {4, 2},
    {5, 2},
    {6, 2},
    {7, 2},
    {8, 2}
  };
  string blackPieces[16][2] = {
    {1, 8}, // left rook
    {2, 8}, // left knight
    {3, 8}, // left bishop
    {4, 8}, // 
    {5, 8},
    {6, 8},
    {7, 8},
    {8, 8},
    {1, 7}, // pawns
    {2, 7},
    {3, 7},
    {4, 7},
    {5, 7},
    {6, 7},
    {7, 7},
    {8, 7}
  };
  return 0;
}
