/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02024e00(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_020a1d08(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_020a1df8(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_020a1ef8(void *, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_020cb74c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02130740(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32); /* extern */
s32 func_021411ec();                                /* extern */
M2C_UNK func_021436e0(void *, M2C_UNK);             /* extern */
M2C_UNK func_02144424(s32, void *, M2C_UNK);        /* extern */
extern M2C_UNK data_02193b28;
extern M2C_UNK data_02193b2c;
extern M2C_UNK data_02193b30;
extern M2C_UNK data_022c7b4c;

void func_0209f73c(void *arg0) {
    u16 temp_r1;

    if (M2C_FIELD(arg0, u16 *, 0x28DE) == 1) {
        return;
    }
    func_021436e0(arg0 + 0x28FA, 0x600);
    func_02144424(0x801F, arg0 + 0x28FA, 0x600);
    func_020a1ef8(arg0 + 0x28FA, 0x261, 0x16, 4, 2, 8);
    func_020a1ef8(arg0 + 0x28FA, 0x2A1, 0xE, 4, 2, 8);
    func_020a1ef8(arg0 + 0x28FA, 0x3B, 0x12, 4, 2, 8);
    func_020a1ef8(arg0 + 0x28FA, 0x268, 0xA, 1, 2, 8);
    func_020a1d08(arg0 + 0x28FA, 0x266, 2, 8, &data_02193b2c, 0xA);
    func_020a1d08(arg0 + 0x28FA, 0x269, 2, 8, &data_02193b30, 0);
    func_020a1d08(arg0 + 0x28FA, 0x2A6, 5, 8, &data_02193b28, 0);
    func_020a1df8(arg0 + 0x28FA, 0x181, 7, 7, 7);
    M2C_FIELD(arg0, u16 *, 0x28DC) = (u16) (M2C_FIELD(arg0, u16 *, 0x28DC) + 1);
    temp_r1                        = M2C_FIELD(arg0, u16 *, 0x28DC);
    if ((u32) temp_r1 >= 0x5AU) {
        M2C_FIELD(arg0, u16 *, 0x28DE) = 1U;
    } else if ((u32) temp_r1 >= 0x3CU) {
        func_020a1ef8(arg0 + 0x28FA, 0x107, 0x40, 0x11, 5, 8);
        func_020cb74c(0xD4, 2);
    } else if ((u32) temp_r1 >= 0x28U) {
        func_020a1ef8(arg0 + 0x28FA, 0x10D, 0xE0, 4, 6, 8);
    } else if ((u32) temp_r1 >= 0x14U) {
        func_020a1ef8(arg0 + 0x28FA, 0x10D, 0xE4, 4, 6, 8);
    } else {
        func_020a1ef8(arg0 + 0x28FA, 0x10D, 0xE8, 4, 6, 8);
    }
    if (M2C_FIELD(arg0, u16 *, 0x28DC) == 0x28) {
        M2C_FIELD(arg0, s8 *, 0x9516) = 0;
    }
    if (M2C_FIELD(arg0, u16 *, 0x28DC) == 0x5A) {
        M2C_FIELD(arg0, s8 *, 0x9516) = 0;
        *(s32 *) 0x04000000           = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1F00;
        func_02024e00(0x14, 0, func_021411ec(), 0, 0);
    }
    func_02130740(&data_022c7b4c, 0, 0x7F, arg0 + 4, 0);
    func_02130740(&data_022c7b4c, 0, 0x7F, arg0 + 0x30, 0);
    func_02130740(&data_022c7b4c, 0, 0x7F, arg0 + 0x88, 0);
}
