/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02088eec();                   /* extern */
extern M2C_UNK data_020ce220;
extern M2C_UNK data_020ce2c0;
extern M2C_UNK data_020ce320;

void func_020812e8(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_020ce220, s32 *, 8) - 1) <= 1U) {
        M2C_FIELD(&data_020ce220, s32 *, 0x18) = 0;
    } else if (M2C_FIELD(&data_020ce220, s32 *, 0x18) != 0) {
        M2C_FIELD(&data_020ce220, s32 *, 0x18) = arg0;
    }
    if (M2C_FIELD(&data_020ce320, s32 *, 0xC) != 0) {
        func_02088eec(&data_020ce2c0);
    }
}
