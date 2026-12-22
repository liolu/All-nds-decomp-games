/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02011798();                                /* extern */
s32 func_02017970();                                /* extern */
M2C_UNK func_0201797c();                         /* extern */
M2C_UNK func_0201b068();                            /* extern */
M2C_UNK func_0201b9c8();             /* extern */
s32 func_020432ac();                                /* extern */
s32 func_ov003_02293304();                          /* extern */
s32 func_ov003_02293344();                          /* extern */
s32 func_ov003_0229335c();              /* extern */
M2C_UNK func_ov003_022933a8();              /* extern */
s32 func_ov003_02294300();                          /* extern */

void func_0201ab68(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        var_r0                    = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        if (func_ov003_02294300() == 0) {
            M2C_FIELD(arg0, s32 *, 0x1ACC) = 0;
            func_0201b068();
            func_0201b9c8(arg0, 0x26);
            return;
        }
        temp_r5 = func_020432ac();
        func_0201797c((0x28 * func_02011798()) + (temp_r5 + 0x18));
        temp_r5_2 = func_ov003_02294300();
        func_ov003_022933a8(temp_r5_2, func_02017970());
        if (func_ov003_0229335c(func_ov003_02294300(), 1) < 0) {
            func_0201b9c8(arg0, 0x25);
            return;
        }
        goto block_8;
    }
block_8:
    func_ov003_02294300();
    if (func_ov003_02293344() == 0) {
        return;
    }
    func_ov003_02294300();
    if (func_ov003_02293304() < 0) {
        func_0201b9c8(arg0, 0x25);
        return;
    }
    func_0201b9c8(arg0, 0xE);
}
