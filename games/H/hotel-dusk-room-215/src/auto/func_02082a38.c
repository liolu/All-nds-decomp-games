#include "m2c.h"

M2C_UNK func_020bf810();                            /* extern */
M2C_UNK func_020bf85c();           /* extern */
M2C_UNK func_020bf8d0();                            /* extern */
M2C_UNK func_020bf8f4();                            /* extern */
M2C_UNK func_020bf958();           /* extern */
M2C_UNK func_020bf9d8();                            /* extern */
M2C_UNK func_020bfbac();           /* extern */
M2C_UNK func_020bfc14();           /* extern */
M2C_UNK func_020bfe1c();       /* extern */
M2C_UNK func_020bfe84();       /* extern */

void func_02082a38(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    if (!(arg3 & 4)) {
        return;
    }
    if (arg2 == 2) {
        func_020bf9d8();
        func_020bf958(M2C_FIELD(arg1, s32 *, 0x10), 0x4000, M2C_FIELD(arg1, s32 *, 0x14));
        func_020bf8f4();
        func_020bfc14(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020bfe84(arg0 + 0x11E8, 0, 0x800);
        func_020bf8d0();
        func_020bf85c(M2C_FIELD(arg1, s32 *, 0x10), 0x4000, M2C_FIELD(arg1, s32 *, 0x14));
        func_020bf810();
        func_020bfbac(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020bfe1c(arg0 + 0x31E8, 0, 0x800);
        return;
    }
    if (arg2 == 0) {
        func_020bf9d8();
        func_020bf958(M2C_FIELD(arg1, s32 *, 0x10), 0x4000, M2C_FIELD(arg1, s32 *, 0x14));
        func_020bf8f4();
        func_020bfc14(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
        func_020bfe84(arg0 + 0x11E8 + (arg2 << 0xD), 0, 0x800);
        return;
    }
    func_020bf8d0();
    func_020bf85c(M2C_FIELD(arg1, s32 *, 0x10), 0x4000, M2C_FIELD(arg1, s32 *, 0x14));
    func_020bf810();
    func_020bfbac(M2C_FIELD(arg1, s32 *, 8), 0, M2C_FIELD(arg1, s32 *, 0xC));
    func_020bfe1c(arg0 + 0x11E8 + (arg2 << 0xD), 0, 0x800);
}
