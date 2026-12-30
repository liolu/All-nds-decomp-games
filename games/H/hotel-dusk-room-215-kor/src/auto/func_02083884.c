#include "m2c.h"

M2C_UNK func_020c0c84();                            /* extern */
M2C_UNK func_020c0c20();           /* extern */
M2C_UNK func_020c0c08();                            /* extern */
M2C_UNK func_020c0bc0();                            /* extern */
M2C_UNK func_020c0b50();           /* extern */
M2C_UNK func_020c0ab0();                            /* extern */
M2C_UNK func_020c0a50();           /* extern */
M2C_UNK func_020c09f0();           /* extern */
M2C_UNK func_020c0810();       /* extern */
M2C_UNK func_020c07b0();       /* extern */

void func_02083884(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    if (!(arg3 & 8)) {
        return;
    }
    if (arg2 == 2) {
        func_020c0ab0();
        func_020c0b50(M2C_FIELD(arg1, s32 *, 0x10), 0x6000, M2C_FIELD(arg1, s32 *, 0x14));
        func_020c0bc0();
        func_020c09f0(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c07b0(arg0 + 0x19E8, 0, 0x800);
        func_020c0c08();
        func_020c0c20(M2C_FIELD(arg1, s32 *, 0x10), 0x6000, M2C_FIELD(arg1, s32 *, 0x14));
        func_020c0c84();
        func_020c0a50(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c0810(arg0 + 0x39E8, 0, 0x800);
        return;
    }
    if (arg2 == 0) {
        func_020c0ab0();
        func_020c0b50(M2C_FIELD(arg1, s32 *, 0x10), 0x6000, M2C_FIELD(arg1, s32 *, 0x14));
        func_020c0bc0();
        func_020c09f0(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c07b0(arg0 + 0x19E8 + (arg2 << 0xD), 0, 0x800);
        return;
    }
    func_020c0c08();
    func_020c0c20(M2C_FIELD(arg1, s32 *, 0x10), 0x6000, M2C_FIELD(arg1, s32 *, 0x14));
    func_020c0c84();
    func_020c0a50(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
    func_020c0810(arg0 + 0x19E8 + (arg2 << 0xD), 0, 0x800);
}
