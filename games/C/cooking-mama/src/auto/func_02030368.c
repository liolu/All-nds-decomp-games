/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s64 func_0202f368();
s32 func_02027e0c();
s32 func_0202b024();
s32 func_0202b014();
s32 func_020166bc();
s32 func_02016684();
M2C_UNK func_0202b1a0();                      /* extern */
M2C_UNK func_0202bc4c();                /* extern */
M2C_UNK func_0202c03c();                    /* extern */
extern s16 data_0210b198;

void func_02030368(void) {
    s32 temp_r0_2;
    s64 temp_ret;
    void *temp_r0;

    temp_ret  = func_0202f368();
    temp_r0   = (void *) temp_ret;
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x20);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            if (data_0210b198 == 0) {
                return;
            }
            M2C_FIELD(temp_r0, s32 *, 0x30) = func_0202b024(4, func_02027e0c(), 0, -1, 0);
            func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x30), 0xF6, 0xB6, 0);
            M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
            return;
        case 1:
            if ((u16) func_020166bc(temp_r0_2, (s32) (temp_ret >> 32)) != 0) {
                func_0202bc4c(M2C_FIELD(temp_r0, s32 *, 0x30), 0x1F);
                if ((u32) func_02016684() < 4U) {
                    func_0202c03c(M2C_FIELD(temp_r0, s32 *, 0x30), func_02016684());
                }
            } else {
                func_0202bc4c(M2C_FIELD(temp_r0, s32 *, 0x30), 0);
            }
            if (data_0210b198 == 3) {
                M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
            }
            return;
        case 2:
            func_0202b1a0(temp_r0 + 0x30);
            M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
            return;
    }
}
