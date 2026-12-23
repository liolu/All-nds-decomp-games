/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02047748();                                /* extern */
M2C_UNK func_02053ea4();                      /* extern */

void func_020532d4(void *arg0, s32 arg1) {
    u32 temp_r0;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C0) < 4) {
        if (arg1 != 0) {
            M2C_FIELD(arg0, s32 *, 0x1DC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1DC) + 0xC00);
        } else {
            temp_r0 = func_02047748() - 0xC;
            switch (temp_r0) {
                case 0:
                case 1:
                case 2:
                case 3:
                    M2C_FIELD(arg0, s32 *, 0x1DC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1DC) + 0x800);
                    break;
                case 4:
                    M2C_FIELD(arg0, s32 *, 0x1D8) = 0x80000;
                    break;
                case 5:
                    M2C_FIELD(arg0, s32 *, 0x1E0) = (s32) (0x40 | M2C_FIELD(arg0, s32 *, 0x1E0));
                    M2C_FIELD(arg0, s32 *, 0x1E0) = (s32) (0x80 | M2C_FIELD(arg0, s32 *, 0x1E0));
                    break;
            }
        }
        func_02053ea4(arg0);
    }
}
