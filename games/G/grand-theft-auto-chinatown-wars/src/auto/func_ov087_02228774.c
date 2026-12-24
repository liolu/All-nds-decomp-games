/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02002010();              /* extern */
s32 func_ov087_02225a74();                       /* extern */
M2C_UNK func_ov087_02225c80();                 /* extern */
M2C_UNK func_ov087_022287ec();            /* extern */

void func_ov087_02228774(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    s32 var_r4;

    var_r4 = arg2;
    if (func_ov087_02225a74(arg0 + 0x6DC) < 0x25) {
        func_ov087_02225c80(sp0);
        func_02001c54(sp8, arg1);
        func_02002010(sp14, -1);
        M2C_FIELD(sp0, s32 *, 4)  = 0x64;
        M2C_FIELD(sp14, s32 *, 8) = -1;
        if (var_r4 < 0xA) {
            M2C_FIELD(sp0, s8 *, 0x18) = 0;
        } else {
            M2C_FIELD(sp0, s8 *, 0x18) = 1;
            var_r4 -= 0xA;
        }
        switch (var_r4) {                           /* irregular */
            case 0:
                (*(s32 *) sp0) = 0;
                break;
            case 1:
                (*(s32 *) sp0) = 1;
                break;
            case 2:
                (*(s32 *) sp0) = 2;
                break;
        }
        func_ov087_022287ec(arg0 + 0x6DC, sp0);
    }
}
