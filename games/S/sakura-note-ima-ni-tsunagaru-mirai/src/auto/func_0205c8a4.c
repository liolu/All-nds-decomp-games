#include "m2c.h"

M2C_UNK func_020584cc(); /* extern */

void func_0205c8a4(void *arg0, s32 arg1) {
    if (arg1 != 0x11) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x66C) == 0x11) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x6A8) = (s32) M2C_FIELD(arg0, s32 *, 0x67C);
    M2C_FIELD(arg0, s32 *, 0x6AC) = (s32) M2C_FIELD(arg0, s32 *, 0x6D0);
    M2C_FIELD(arg0, s32 *, 0x6B0) = (s32) M2C_FIELD(arg0, s32 *, 0x6D4);
    M2C_FIELD(arg0, s32 *, 0x6B4) = (s32) M2C_FIELD(arg0, s32 *, 0x6D8);
    M2C_FIELD(arg0, s32 *, 0x6E0) = (s32) M2C_FIELD(arg0, s32 *, 0x270);
    M2C_FIELD(arg0, s32 *, 0x6E4) = (s32) M2C_FIELD(arg0, s32 *, 0x274);
    M2C_FIELD(arg0, u16 *, 0x6DC) = (u16) M2C_FIELD(arg0, u16 *, 0x26C);
    func_020584cc(arg0, 0, arg0 + 0x6E8, arg0 + 0x6EC);
}
