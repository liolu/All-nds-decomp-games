#include "m2c.h"

M2C_UNK func_ov008_021c2b84();                   /* extern */
M2C_UNK func_ov008_021c4cc8();                      /* extern */
M2C_UNK func_ov008_021c51c4(); /* extern */
s32 func_ov008_021c9810();                          /* extern */
void *func_ov008_021cab10();                        /* extern */
M2C_UNK func_ov008_021cab20();               /* extern */
extern M2C_UNK data_ov008_021fd54c;

void func_ov008_021c3170(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    void *temp_r4;

    func_ov008_021c51c4(2, arg0, arg1, arg2);
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x46C) = arg3;
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x470) = arg4;
    temp_r4                                        = func_ov008_021cab10();
    M2C_FIELD(temp_r4, s32 *, 0xF4)                = (s32) M2C_FIELD(func_ov008_021cab10(), s32 *, 0x200);
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x2F0) = 1;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0xE)    = 0;
    M2C_FIELD(&data_ov008_021fd54c, s8 *, 0x1D)    = 0;
    func_ov008_021cab20(0xA);
    func_ov008_021c4cc8();
    if (func_ov008_021c9810() != 0) {
        return;
    }
    if (M2C_FIELD(func_ov008_021cab10(), s32 *, 0x10) != 0) {
        return;
    }
    func_ov008_021c2b84(M2C_FIELD(func_ov008_021cab10(), s32 *, 0x200));
}
