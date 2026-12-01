#include "m2c.h"

s32 func_02030698(M2C_UNK);
extern u8 data_0206e658;
extern s32 data_0206e664;
extern M2C_UNK data_0206e6b4;

s32 func_02007668(void) {
    if ((data_0206e664 != 0) && (M2C_FIELD(&data_0206e6b4, u8 *, 0xB4) != 6)) {
        return 0;
    }
    if ((data_0206e658 & 1) && ((func_02030698(9) != 0) || (func_02030698(8) != 0))) {
        return 1;
    }
    if ((data_0206e658 & 2) && ((func_02030698(9) != 0) || (func_02030698(8) != 0))) {
        return 2;
    }
    return 0;
}
