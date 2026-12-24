/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020ad218();                 /* extern */
s32 func_ov078_022244f4();                       /* extern */

void func_ov078_0222499c(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x24);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020abffc(arg0 + 0x1C, 5, -1, 0);
            if (arg1 != 0) {
                func_020ac2f0(arg0 + 0x1C, func_ov078_022244f4(1));
                func_020ad218(arg0 + 0x1C, 0x64);
                func_020ad208(arg0 + 0x1C, 0x64);
                return;
            }
            func_020ac2f0(arg0 + 0x1C, func_ov078_022244f4(0x1E));
            func_020ad218(arg0 + 0x1C, 0x19);
            func_020ad208(arg0 + 0x1C, 0x32);
            return;
        case 1:
            func_020abffc(arg0 + 0x1C, 8, -1, 0);
            if (arg1 != 0) {
                func_020ac2f0(arg0 + 0x1C, func_ov078_022244f4(1));
                func_020ad218(arg0 + 0x1C, 0x64);
                func_020ad208(arg0 + 0x1C, 0x64);
                return;
            }
            func_020ac2f0(arg0 + 0x1C, func_ov078_022244f4(0x1E));
            func_020ad218(arg0 + 0x1C, 0x28);
            func_020ad208(arg0 + 0x1C, 0x28);
            return;
        case 2:
            func_020abffc(arg0 + 0x1C, 0xD, -1, 0);
            if (arg1 != 0) {
                func_020ac2f0(arg0 + 0x1C, func_ov078_022244f4(1));
                func_020ad218(arg0 + 0x1C, 0x64);
                func_020ad208(arg0 + 0x1C, 0x64);
                return;
            }
            func_020ac2f0(arg0 + 0x1C, func_ov078_022244f4(0x28));
            func_020ad218(arg0 + 0x1C, 0x32);
            func_020ad208(arg0 + 0x1C, 0x1E);
            return;
    }
}
