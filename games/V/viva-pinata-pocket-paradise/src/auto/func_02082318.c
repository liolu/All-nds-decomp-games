/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020813d8();                             /* extern */
M2C_UNK func_020823f4();               /* extern */
extern M2C_UNK data_020b9490;
extern M2C_UNK data_020ce320;

void func_02082318(void) {
    if (func_020813d8(M2C_FIELD(&data_020ce320, s32 *, 0x50)) == 0) {
        if (M2C_FIELD(&data_020b9490, s32 *, 0) != -1) {
            func_020823f4((s16) M2C_FIELD(&data_020b9490, s32 *, 0), (u16) M2C_FIELD(&data_020b9490, s32 *, 4),
                          (u16) M2C_FIELD(&data_020b9490, s32 *, 8));
            M2C_FIELD(&data_020b9490, s32 *, 0) = -1;
            return;
        }
        M2C_FIELD(&data_020ce320, s32 *, 0x50) = -1;
    }
}
