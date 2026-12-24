/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cb924();                      /* extern */
M2C_UNK func_020cba50();                 /* extern */
M2C_UNK func_020cc4b4();                 /* extern */

void func_020cb95c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r1;

    M2C_FIELD(arg0, s8 *, 0x4A) = 1;
    switch (arg1) {                                 /* irregular */
        case 0:
            if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
                M2C_FIELD(arg0, s32 *, 0x40) = 0;
                if (arg3 != 0) {
                    temp_r1                  = M2C_FIELD(arg0, u8 *, 0x46);
                    M2C_FIELD(arg0, u8 *, 0) = temp_r1;
                    if (M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14) == 0) {
                        func_020cba50(arg0, 1);
                    }
                    func_020cc4b4(arg0, arg2);
                    return;
                }
            }
            return;
        case 1:
            if (M2C_FIELD(arg0, s32 *, 0x40) != 1) {
                M2C_FIELD(arg0, u8 *, 0x46) = (u8) M2C_FIELD(arg0, u8 *, 0);
            }
            if (arg3 != 0) {
                func_020cb924(arg0);
                func_020cc4b4(arg0, arg2);
                M2C_FIELD(arg0, u8 *, 0x47) = (u8) M2C_FIELD(arg0, u8 *, 0);
            }
            M2C_FIELD(arg0, s32 *, 0x40) = 1;
            break;
    }
}
