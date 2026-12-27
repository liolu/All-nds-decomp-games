/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020a1d08(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_020a1ef8(void *, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_020cb74c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02130740(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_021436e0(void *, M2C_UNK);             /* extern */
M2C_UNK func_02144424(s32, void *, M2C_UNK);        /* extern */
extern M2C_UNK data_02193b28;
extern M2C_UNK data_022c7b4c;

void func_0209a8d8(void *arg0) {
    u16 temp_r1;

    if (M2C_FIELD(arg0, u16 *, 0x1D9A) == 1) {
        return;
    }
    func_021436e0(arg0 + 0x1DBE, 0x1000);
    func_02144424(0x801F, arg0 + 0x1DBE, 0x1000);
    func_020a1ef8(arg0 + 0x1DBE, 0x2A1, 0xE, 4, 2, 8);
    func_020a1ef8(arg0 + 0x1DBE, 0x3B, 0x12, 4, 2, 8);
    func_020a1d08(arg0 + 0x1DBE, 0x2A6, 5, 8, &data_02193b28, 0);
    M2C_FIELD(arg0, u16 *, 0x1D98) = (u16) (M2C_FIELD(arg0, u16 *, 0x1D98) + 1);
    temp_r1                        = M2C_FIELD(arg0, u16 *, 0x1D98);
    if ((u32) temp_r1 >= 0x5AU) {
        M2C_FIELD(arg0, u16 *, 0x1D9A) = 1U;
    } else if ((u32) temp_r1 >= 0x3CU) {
        func_020a1ef8(arg0 + 0x1DBE, 0x107, 0x40, 0x11, 5, 8);
        func_020cb74c(0xD4, 2);
    } else if ((u32) temp_r1 >= 0x28U) {
        func_020a1ef8(arg0 + 0x1DBE, 0x10D, 0xE0, 4, 6, 8);
    } else if ((u32) temp_r1 >= 0x14U) {
        func_020a1ef8(arg0 + 0x1DBE, 0x10D, 0xE4, 4, 6, 8);
    } else {
        func_020a1ef8(arg0 + 0x1DBE, 0x10D, 0xE8, 4, 6, 8);
    }
    if (M2C_FIELD(arg0, u16 *, 0x1D98) == 0x28) {
        M2C_FIELD(arg0, s8 *, 0x93DA) = 0;
    }
    if (M2C_FIELD(arg0, u16 *, 0x1D98) == 0x5A) {
        M2C_FIELD(arg0, s8 *, 0x93DA) = 0;
    }
    func_02130740(&data_022c7b4c, 0, 0x7F, arg0 + 0x15F0, 1);
}
