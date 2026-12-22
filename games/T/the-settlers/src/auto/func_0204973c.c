/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201b9b8(); /* extern */
extern s32 data_020aece0;

void func_0204973c(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, u16 *, 0x1C) != M2C_FIELD(arg0, u16 *, 0x1E)) {
        M2C_FIELD(arg0, u16 *, 0x1E) = 0xFFFFU;
        M2C_FIELD(arg0, u16 *, 0x1E) = (u16) M2C_FIELD(arg0, u16 *, 0x1C);
        temp_r0                      = M2C_FIELD(arg0, s32 *, 0);
        if (temp_r0 != 0) {
            func_0201b9b8(temp_r0, data_020aece0, 0, 0, 0x100, 0);
        }
    }
}
