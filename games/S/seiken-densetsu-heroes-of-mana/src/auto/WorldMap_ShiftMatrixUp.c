#include "m2c.h"

void WorldMap_ShiftMatrixUp(s32 *matrix, s32 shift) {
    if (shift <= 0) {
        return;
    }
    matrix[0] <<= shift;
    matrix[1] <<= shift;
    matrix[2] <<= shift;
    matrix[3] <<= shift;
    matrix[4] <<= shift;
    matrix[5] <<= shift;
    matrix[6] <<= shift;
    matrix[7] <<= shift;
    matrix[8] <<= shift;
}
