#include "m2c.h"

extern void *data_02101e84;
extern M2C_UNK data_0214c18c;

void func_020819e8(s32 arg0) {
    if (M2C_FIELD(&data_0214c18c, u8 *, 3) != 0) {
        return;
    }
    M2C_FIELD(data_02101e84, u16 *, 0) = (u16) (M2C_FIELD(data_02101e84, u16 *, 0) | arg0);
    M2C_FIELD(data_02101e84, u16 *, 2) = (u16) (M2C_FIELD(data_02101e84, u16 *, 2) | arg0);
    M2C_FIELD(data_02101e84, u16 *, 4) = (u16) (M2C_FIELD(data_02101e84, u16 *, 4) | arg0);
    M2C_FIELD(data_02101e84, u16 *, 6) = (u16) (M2C_FIELD(data_02101e84, u16 *, 6) | arg0);
}
