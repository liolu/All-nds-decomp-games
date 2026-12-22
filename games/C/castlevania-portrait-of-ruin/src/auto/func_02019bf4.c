/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201b9c8();             /* extern */
M2C_UNK func_ov003_022930b0();                      /* extern */
s32 func_ov003_022931b8();                          /* extern */
M2C_UNK func_ov003_022931d0();                      /* extern */
M2C_UNK func_ov003_022934f0();                      /* extern */
s32 func_ov003_02294300();                          /* extern */

void func_02019bf4(void *arg0) {
    s32 var_r0;
    u32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        var_r0                    = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        if (func_ov003_02294300() != 0) {
            temp_r0 = M2C_FIELD(arg0, u32 *, 0x1AD0);
            if (temp_r0 != 0) {
                switch (temp_r0) {
                    default:
                        break;
                    case 1:
                    case 2:
                    case 3:
                    case 6:
                        func_ov003_02294300();
                        func_ov003_022931d0();
                        break;
                }
            } else {
                func_ov003_02294300();
                func_ov003_022931d0();
            }
        }
        M2C_FIELD(arg0, s32 *, 0x1ACC) = 0;
        M2C_FIELD(arg0, s32 *, 0x128)  = 0;
        M2C_FIELD(arg0, s32 *, 0x1AEC) = 0;
    }
    if (func_ov003_02294300() != 0) {
        func_ov003_02294300();
        if (func_ov003_022931b8() == 0) {
            return;
        }
        if (M2C_FIELD(arg0, u32 *, 0x1AD0) != 0) {
            func_ov003_02294300();
            func_ov003_022930b0();
        }
        func_ov003_02294300();
        func_ov003_022934f0();
        if (M2C_FIELD(arg0, s32 *, 4) == 0x23) {
            M2C_FIELD(arg0, s32 *, 4) = 0;
            func_0201b9c8(arg0, 0x23);
            return;
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
        func_0201b9c8(arg0, 0x28);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if (M2C_FIELD(arg0, s32 *, 4) == 0x23) {
        func_0201b9c8(arg0, 0x23);
        return;
    }
    func_0201b9c8(arg0, 0x28);
}
