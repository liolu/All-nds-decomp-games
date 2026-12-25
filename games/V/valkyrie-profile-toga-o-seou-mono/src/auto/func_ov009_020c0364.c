/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov009_020c116c();
s32 func_ov009_020c1264();
s32 func_ov009_020c0674();
void func_ov009_020c0b98();
void func_ov009_020c14e8();
M2C_UNK func_ov009_020c03e4();                /* extern */

void func_ov009_020c0364(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x1C) & 8) && (func_ov009_020c116c(arg0) != 0)) {
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x1C) & 4) && (func_ov009_020c1264(arg0) != 0)) {
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x1C) & 1) && (func_ov009_020c0674(arg0) == 0)) {
        func_ov009_020c03e4(arg0);
        func_ov009_020c0b98(arg0);
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x1C) & 0x10)) {
        return;
    }
    func_ov009_020c14e8(arg0);
}
