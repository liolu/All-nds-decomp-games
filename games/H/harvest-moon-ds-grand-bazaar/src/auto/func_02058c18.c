#include "m2c.h"

extern M2C_UNK data_0215a138;
extern void *data_02266630;

s32 func_02058c18(s32 arg0) {
    if (M2C_FIELD(data_02266630, u8 *, 1) != M2C_FIELD(&data_0215a138, s8 *, 4)) {
        return 0;
    }
    if (M2C_FIELD(&data_0215a138, s8 *, 5) == M2C_FIELD((data_02266630 + arg0), s8 *, 3)) {
        return 1;
    }
    return 0;
}
