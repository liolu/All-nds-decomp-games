/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d438();                    /* extern */
M2C_UNK func_0206d838();                 /* extern */
M2C_UNK func_0206d8b4();                 /* extern */
M2C_UNK func_0206da70();                 /* extern */
M2C_UNK func_0206dad4();                 /* extern */

void func_0206dc20(s32 arg0, s32 arg1, void *arg2) {
    switch (arg1) {                                 /* irregular */
        case 12:
            func_0206da70(arg0, arg2);
            func_0206d438(arg0, M2C_FIELD(arg2, s32 *, 0xC));
            M2C_FIELD(arg2, s32 *, 0xC) = -1;
            return;
        case 13:
            func_0206dad4(arg0, arg2);
            func_0206d438(arg0, M2C_FIELD(arg2, s32 *, 0x10));
            M2C_FIELD(arg2, s32 *, 0x10) = -1;
            return;
        case 5:
            func_0206d838(arg0, arg2);
            return;
        default:
            func_0206d8b4(arg0, arg2);
            return;
    }
}
