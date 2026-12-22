/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0206e6e0();                /* extern */
void *func_0206ef18();                      /* extern */
M2C_UNK func_0208755c();                      /* extern */
s32 func_02089e48();                                /* extern */

void func_02088d98(void *arg0, s32 arg1) {
    s32 sp0;
    s32 *var_r0;
    s32 var_r1;

    if (func_02089e48() == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x9C) == 0) {
        func_0206e6e0(M2C_FIELD(arg0, s32 *, 0), 0x12);
        if (M2C_FIELD(arg0, u8 *, 0xAF) != 0) {
            M2C_FIELD(arg0, s32 *, 0x160) = (s32) M2C_FIELD(arg0, s32 *, 0x164);
        } else if (M2C_FIELD(arg0, u8 *, 0x51) != 0) {
            M2C_FIELD(arg0, s32 *, 0x160) = (s32) M2C_FIELD(arg0, s32 *, 0x154);
        } else {
            M2C_FIELD(arg0, s32 *, 0x160) =
                (s32) M2C_FIELD(func_0206ef18(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x108)), s32 *, 0xC);
        }
    }
    var_r1 = 0x14D;
    sp0    = 0x14D;
    if (arg1 != 0) {
        var_r1 = 0x29A;
        sp0    = 0x29A;
    }
    if (var_r1 < (s32) M2C_FIELD(arg0, s32 *, 0x9C)) {
        var_r0 = arg0 + 0x9C;
    } else {
        var_r0 = &sp0;
    }
    M2C_FIELD(arg0, s32 *, 0x9C) = (s32) *var_r0;
    func_0208755c(arg0);
}
