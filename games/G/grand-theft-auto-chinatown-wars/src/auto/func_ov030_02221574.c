/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b439c(); /* extern */
extern M2C_UNK data_021ebfe8;

void func_ov030_02221574(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (arg1 != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x6C);
        switch (temp_r0) {                          /* irregular */
            case 0:
                func_020b439c(&data_021ebfe8, 0x1F4, 0x7F, 0x258, arg0 + 0x40, 0, 1);
                M2C_FIELD(arg0, s32 *, 0x6C) = 1;
                return;
            case 1:
                temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x68);
                if ((temp_r0_2 == 2) || (temp_r0_2 == 0)) {
                    func_020b439c(&data_021ebfe8, 0x1F3, 0x7F, 0x258, arg0 + 0x40, 0, 1);
                    M2C_FIELD(arg0, s32 *, 0x6C) = 2;
                    return;
                }
                break;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
}
