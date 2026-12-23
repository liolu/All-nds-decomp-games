/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020625bc();                 /* extern */
M2C_UNK func_02062628();                         /* extern */

void func_0206266c(s32 arg0, void *arg1) {
    u8 temp_r0;

    temp_r0 = *M2C_FIELD(arg1, u8 **, 8);
    switch (temp_r0) {                              /* irregular */
        case 0x4D:
            func_02062628(arg0 + 0x3C);
            func_020625bc(arg0 + 8, arg1);
            return;
        case 0x4A:
            func_02062628(arg0 + 0x44);
            func_020625bc(arg0 + 0x10, arg1);
            return;
        case 0x56:
            func_02062628(arg0 + 0x4C);
            func_020625bc(arg0 + 0x18, arg1);
            return;
    }
}
