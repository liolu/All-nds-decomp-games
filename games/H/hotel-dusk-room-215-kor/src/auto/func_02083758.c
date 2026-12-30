#include "m2c.h"

M2C_UNK func_020c0c84();                            /* extern */
M2C_UNK func_020c0c20();           /* extern */
M2C_UNK func_020c0c08();                            /* extern */
M2C_UNK func_020c0bc0();                            /* extern */
M2C_UNK func_020c0b50();           /* extern */
M2C_UNK func_020c0ab0();                            /* extern */
M2C_UNK func_020c0990();           /* extern */
M2C_UNK func_020c0930();           /* extern */
M2C_UNK func_020c0750();       /* extern */
M2C_UNK func_020c06f0();       /* extern */

void func_02083758(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    if (!(arg3 & 4)) {
        return;
    }
    if (arg2 == 2) {
        func_020c0ab0();
        func_020c0b50(M2C_FIELD(arg1, s32 *, 0x10), 0x4000, M2C_FIELD(arg1, s32 *, 0x14));
        func_020c0bc0();
        func_020c0930(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c06f0(arg0 + 0x11E8, 0, 0x800);
        func_020c0c08();
        func_020c0c20(M2C_FIELD(arg1, s32 *, 0x10), 0x4000, M2C_FIELD(arg1, s32 *, 0x14));
        func_020c0c84();
        func_020c0990(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c0750(arg0 + 0x31E8, 0, 0x800);
        return;
    }
    if (arg2 == 0) {
        func_020c0ab0();
        func_020c0b50(M2C_FIELD(arg1, s32 *, 0x10), 0x4000, M2C_FIELD(arg1, s32 *, 0x14));
        func_020c0bc0();
        func_020c0930(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c06f0(arg0 + 0x11E8 + (arg2 << 0xD), 0, 0x800);
        return;
    }
    func_020c0c08();
    func_020c0c20(M2C_FIELD(arg1, s32 *, 0x10), 0x4000, M2C_FIELD(arg1, s32 *, 0x14));
    func_020c0c84();
    func_020c0990(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
    func_020c0750(arg0 + 0x11E8 + (arg2 << 0xD), 0, 0x800);
}
