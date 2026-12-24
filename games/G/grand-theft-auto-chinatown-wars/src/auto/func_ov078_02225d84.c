/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020ad218();                 /* extern */
s32 func_ov078_022244f4();                       /* extern */

void func_ov078_02225d84(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x40);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020abffc(arg0 + 0x2C, 5, 0x55, 0);
            if (arg1 != 0) {
                func_020ac2f0(arg0 + 0x2C, func_ov078_022244f4(5));
                func_020ad218(arg0 + 0x2C, 0x32);
                func_020ad208(arg0 + 0x2C, 0x64);
                return;
            }
            func_020ac2f0(arg0 + 0x2C, func_ov078_022244f4(0xA));
            func_020ad218(arg0 + 0x2C, 0x19);
            func_020ad208(arg0 + 0x2C, 0x32);
            return;
        case 1:
            func_020abffc(arg0 + 0x2C, 8, 0xC8, 0);
            if (arg1 != 0) {
                func_020ac2f0(arg0 + 0x2C, func_ov078_022244f4(5));
                func_020ad218(arg0 + 0x2C, 0x28);
                func_020ad208(arg0 + 0x2C, 0x64);
                return;
            }
            func_020ac2f0(arg0 + 0x2C, func_ov078_022244f4(0x1E));
            func_020ad218(arg0 + 0x2C, 0x28);
            func_020ad208(arg0 + 0x2C, 0x28);
            return;
        case 2:
            func_020abffc(arg0 + 0x2C, 0xD, 0x12C, 0);
            if (arg1 != 0) {
                func_020ac2f0(arg0 + 0x2C, func_ov078_022244f4(5));
                func_020ad218(arg0 + 0x2C, 0x1E);
                func_020ad208(arg0 + 0x2C, 0x64);
                return;
            }
            func_020ac2f0(arg0 + 0x2C, func_ov078_022244f4(0x28));
            func_020ad218(arg0 + 0x2C, 0x32);
            func_020ad208(arg0 + 0x2C, 0x1E);
            return;
    }
}
