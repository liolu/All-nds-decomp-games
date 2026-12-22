/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02069520();                              /* extern */
s32 func_0206aef8();                         /* extern */
s32 func_020a60cc();                         /* extern */
s32 func_020a6238();        /* extern */
s32 func_020a6374();        /* extern */

s32 func_020a64e8(M2C_UNK arg0) {
    u16 temp_r0_2;
    void *temp_r0;

    temp_r0   = func_02069520();
    temp_r0_2 = M2C_FIELD(temp_r0, u16 *, 4);
    switch ((s32) temp_r0_2) {                      /* irregular */
        case 0x3E:
            return func_020a6238(arg0, temp_r0, 0);
        case 0x3D:
            return func_020a6238(arg0, temp_r0, 1);
        case 0x1:
            return func_020a6374(arg0, temp_r0, 0);
        case 0x6:
            return func_020a6374(arg0, temp_r0, 1);
        case 0x45:
            return func_020a60cc(arg0);
        case 0x34:
            return func_0206aef8(arg0);
        default:
            return 0;
    }
}
