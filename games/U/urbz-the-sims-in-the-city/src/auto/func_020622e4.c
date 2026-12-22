/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204defc();   /* extern */
s32 func_0204e0ac();                             /* extern */
M2C_UNK func_02068564(); /* extern */
M2C_UNK func_020685f0(); /* extern */

s32 func_020622e4(M2C_UNK arg0, void *arg1) {
    s32 temp_r0;
    s32 var_r4;
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg1, u16 *, 6);
    var_r4  = 1;
    switch (temp_r2) {                              /* irregular */
        case 0:
            if (func_0204e0ac() == 0x11) {
                func_020685f0(arg0, arg1, 0xA, 0x1C9, 6, 9);
            } else {
                func_020685f0(arg0, arg1, 0xA, 0x1C9, 6, 0x7F);
            }
            M2C_FIELD(arg1, u16 *, 6) = 8U;
            break;
        case 8:
            temp_r0 = M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0xC) & 0x400000;
            if (temp_r0 != 0) {
                if (func_0204e0ac(temp_r0) != 0x11) {
                    func_0204defc(0x11, 0, 0x15);
                }
                M2C_FIELD(arg1, u16 *, 6) = 1U;
            }
            break;
        case 1:
            func_02068564(arg0, arg1, 6, 4);
            var_r4 = 2;
            break;
    }
    return var_r4;
}
