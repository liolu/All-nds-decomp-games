#include "m2c.h"

extern M2C_UNK data_02088b00;

void func_0206097c(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02088b00 + (arg0 * 0x24))) = arg1;
}
