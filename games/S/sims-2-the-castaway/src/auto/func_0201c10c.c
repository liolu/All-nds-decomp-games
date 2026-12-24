#include "m2c.h"

M2C_UNK func_0209082c(s32);                         /* extern */
s32 func_020917c0();                                /* extern */
s32 func_020917d0();                                /* extern */
M2C_UNK func_02091c08(s32, s32);                    /* extern */
M2C_UNK func_02093cb4(s32, s32);                    /* extern */
void *func_020a1884();                              /* extern */
extern s32 data_020b88a8;

void func_0201c10c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x140);
    if (!(temp_r0 & 0x10)) {
        return;
    }
    if (temp_r0 & 1) {
        func_02091c08(func_020917c0(), M2C_FIELD(arg0, s32 *, 0x128));
        func_02091c08(func_020917c0(), M2C_FIELD(arg0, s32 *, 0x12C));
    } else {
        func_02091c08(func_020917d0(), M2C_FIELD(arg0, s32 *, 0x128));
        func_02091c08(func_020917d0(), M2C_FIELD(arg0, s32 *, 0x12C));
    }
    func_0209082c(M2C_FIELD(arg0, s32 *, 0x150));
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    func_02093cb4(M2C_FIELD(func_020a1884(), s32 *, 0x14), data_020b88a8);
    M2C_FIELD(arg0, s32 *, 0x140) = (s32) (M2C_FIELD(arg0, s32 *, 0x140) & ~0x10);
}
