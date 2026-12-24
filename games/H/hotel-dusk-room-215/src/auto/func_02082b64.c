#include "m2c.h"

M2C_UNK func_020bf810();                            /* extern */
M2C_UNK func_020bf85c();           /* extern */
M2C_UNK func_020bf8d0();                            /* extern */
M2C_UNK func_020bf8f4();                            /* extern */
M2C_UNK func_020bf958();           /* extern */
M2C_UNK func_020bf9d8();                            /* extern */
M2C_UNK func_020bfadc();           /* extern */
M2C_UNK func_020bfb44();           /* extern */
M2C_UNK func_020bfd4c();       /* extern */
M2C_UNK func_020bfdb4();       /* extern */

void func_02082b64(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    if (!(arg3 & 8)) {
        return;
    }
    if (arg2 == 2) {
        func_020bf9d8();
        func_020bf958(M2C_FIELD(arg1, s32 *, 0x10), 0x6000, M2C_FIELD(arg1, s32 *, 0x14));
        func_020bf8f4();
        func_020bfb44(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020bfdb4(arg0 + 0x19E8, 0, 0x800);
        func_020bf8d0();
        func_020bf85c(M2C_FIELD(arg1, s32 *, 0x10), 0x6000, M2C_FIELD(arg1, s32 *, 0x14));
        func_020bf810();
        func_020bfadc(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020bfd4c(arg0 + 0x39E8, 0, 0x800);
        return;
    }
    if (arg2 == 0) {
        func_020bf9d8();
        func_020bf958(M2C_FIELD(arg1, s32 *, 0x10), 0x6000, M2C_FIELD(arg1, s32 *, 0x14));
        func_020bf8f4();
        func_020bfb44(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020bfdb4(arg0 + 0x19E8 + (arg2 << 0xD), 0, 0x800);
        return;
    }
    func_020bf8d0();
    func_020bf85c(M2C_FIELD(arg1, s32 *, 0x10), 0x6000, M2C_FIELD(arg1, s32 *, 0x14));
    func_020bf810();
    func_020bfadc(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
    func_020bfd4c(arg0 + 0x19E8 + (arg2 << 0xD), 0, 0x800);
}
