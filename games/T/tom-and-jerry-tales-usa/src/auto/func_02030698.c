#include "m2c.h"

extern M2C_UNK data_020640c0;
extern u16 data_02088430;

s32 func_02030698(s32 arg0) {
    if (arg0 > 0xC) {
        return 0;
    }
    if ((s32) (data_02088430 & *((u16 *) ((s8 *) &data_020640c0 + (arg0 * 2)))) > 0) {
        return 1;
    }
    return 0;
}
