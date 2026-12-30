#include "m2c.h"

M2C_UNK func_020bfafc();                            /* extern */
M2C_UNK func_020bfb48();           /* extern */
M2C_UNK func_020bfbbc();                            /* extern */
M2C_UNK func_020bfbe0();                            /* extern */
M2C_UNK func_020bfc44();           /* extern */
M2C_UNK func_020bfcc4();                            /* extern */
M2C_UNK func_020bfdc8();           /* extern */
M2C_UNK func_020bfe30();           /* extern */
M2C_UNK func_020c0038();       /* extern */
M2C_UNK func_020c00a0();       /* extern */

void func_02082fb4(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    if (!(arg3 & 8)) {
        return;
    }
    if (arg2 == 2) {
        func_020bfcc4();
        func_020bfc44(M2C_FIELD(arg1, s32 *, 0x10), 0x6000, M2C_FIELD(arg1, s32 *, 0x14));
        func_020bfbe0();
        func_020bfe30(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c00a0(arg0 + 0x19E8, 0, 0x800);
        func_020bfbbc();
        func_020bfb48(M2C_FIELD(arg1, s32 *, 0x10), 0x6000, M2C_FIELD(arg1, s32 *, 0x14));
        func_020bfafc();
        func_020bfdc8(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c0038(arg0 + 0x39E8, 0, 0x800);
        return;
    }
    if (arg2 == 0) {
        func_020bfcc4();
        func_020bfc44(M2C_FIELD(arg1, s32 *, 0x10), 0x6000, M2C_FIELD(arg1, s32 *, 0x14));
        func_020bfbe0();
        func_020bfe30(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020c00a0(arg0 + 0x19E8 + (arg2 << 0xD), 0, 0x800);
        return;
    }
    func_020bfbbc();
    func_020bfb48(M2C_FIELD(arg1, s32 *, 0x10), 0x6000, M2C_FIELD(arg1, s32 *, 0x14));
    func_020bfafc();
    func_020bfdc8(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
    func_020c0038(arg0 + 0x19E8 + (arg2 << 0xD), 0, 0x800);
}
