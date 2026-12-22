#include "m2c.h"

M2C_UNK func_02006f8c();                    /* extern */
M2C_UNK func_02008238();  /* extern */
M2C_UNK func_0202ddf0(); /* extern */
s32 func_0202dfac();                  /* extern */
u32 func_0202ee30();     /* extern */
M2C_UNK func_0202f318(); /* extern */
M2C_UNK func_02030cd8();                            /* extern */
M2C_UNK func_020313e0();            /* extern */
M2C_UNK func_0203144c();            /* extern */
M2C_UNK func_020314a4();                     /* extern */
M2C_UNK func_02031550();                 /* extern */
M2C_UNK func_020315f0();                     /* extern */
s32 func_02085d54();                             /* extern */
extern M2C_UNK data_020d75a4;
extern M2C_UNK data_020f4300;
extern M2C_UNK data_021515b8;

void func_02083dcc(s8 arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r4;
    s32 temp_r7;
    u32 temp_r0;

    temp_r4                                               = (arg1 * 0x3C) + (s32) &data_021515b8;
    M2C_FIELD(temp_r4, s32 *, 0x20)                       = temp_r4;
    M2C_FIELD(temp_r4, s8 *, 0xD)                         = arg0;
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), u8 *, 0xC) = 2U;
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), u32 *, 0)  = func_0202ee30(&data_020f4300, arg0, 1, arg1);
    if (M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), u32 *, 0) == -1U) {
        return;
    }
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s32 *, 4) = func_0202dfac(&data_020d75a4, arg1);
    temp_r2                                              = M2C_FIELD(temp_r4, s32 *, 0x20);
    if (M2C_FIELD(temp_r2, s32 *, 4) == -1) {
        return;
    }
    func_020313e0(0, M2C_FIELD(temp_r2, u8 *, 0xC), arg1);
    temp_r1 = M2C_FIELD(temp_r4, s32 *, 0x20);
    temp_r0 = M2C_FIELD(temp_r1, u32 *, 0);
    func_02031550((u8) ((s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1), M2C_FIELD(temp_r1, u8 *, 0xC), arg1);
    func_020314a4(M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), u8 *, 0xC), arg1);
    func_0203144c(0, M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), u8 *, 0xC), arg1);
    func_020315f0(M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), u8 *, 0xC), arg1);
    func_02030cd8();
    temp_r7                      = M2C_FIELD(temp_r4, s32 *, 0x20);
    M2C_FIELD(temp_r7, s32 *, 8) = (s32) (func_02085d54(arg1) + (M2C_FIELD(temp_r7, s32 *, 0) << 0xD));
    func_0202ddf0(&data_020d75a4, M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s32 *, 4), 0, 1, arg1);
    func_0202f318(M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), u32 *, 0), 0, 1, arg0, arg1);
    temp_r1_2 = M2C_FIELD(temp_r4, s32 *, 0x20);
    func_02006f8c(M2C_FIELD(temp_r1_2, s32 *, 8), M2C_FIELD(temp_r1_2, u8 *, 0xD) << 0xD);
    temp_r2_2 = M2C_FIELD(temp_r4, s32 *, 0x20);
    func_02008238(3, M2C_FIELD(temp_r2_2, s32 *, 8), 0, M2C_FIELD(temp_r2_2, u8 *, 0xD) << 0xD);
}
