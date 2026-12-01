#include "m2c.h"

extern s32 data_0206a2fc;
extern M2C_UNK data_0206e6b4;

void func_02007428(s32 arg0) {
    if (M2C_FIELD(&data_0206e6b4, u8 *, 0x16) == 0) {
        data_0206a2fc = arg0;
    }
}
