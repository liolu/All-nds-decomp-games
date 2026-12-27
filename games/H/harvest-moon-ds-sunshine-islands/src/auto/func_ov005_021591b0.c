#include "m2c.h"

M2C_UNK func_01ff8ef8();                         /* extern */
M2C_UNK func_020015c4();                            /* extern */
M2C_UNK func_0202a1a0();                /* extern */
M2C_UNK func_0202abe4();                         /* extern */
M2C_UNK func_0202bdd4();                         /* extern */
M2C_UNK func_020306e4();                         /* extern */
M2C_UNK func_ov005_0215938c();                      /* extern */
extern s32 data_020ec870;
extern s32 data_020ec87c;
extern s32 data_020f577c;
extern M2C_UNK data_ov005_0215bb60;

void func_ov005_021591b0(void) {
    func_ov005_0215938c();
    func_020306e4(M2C_FIELD(&data_ov005_0215bb60, s32 *, 0x14));
    func_020306e4(M2C_FIELD(&data_ov005_0215bb60, s32 *, 0x18));
    func_020306e4(M2C_FIELD(&data_ov005_0215bb60, s32 *, 4));
    func_020306e4(M2C_FIELD(&data_ov005_0215bb60, s32 *, 0));
    func_020306e4(M2C_FIELD(&data_ov005_0215bb60, s32 *, 8));
    func_020306e4(M2C_FIELD(&data_ov005_0215bb60, s32 *, 0xC));
    func_020306e4(M2C_FIELD(&data_ov005_0215bb60, s32 *, 0x10));
    func_020306e4(M2C_FIELD(&data_ov005_0215bb60, s32 *, 0x1C));
    func_020306e4(M2C_FIELD(&data_ov005_0215bb60, s32 *, 0x20));
    func_020015c4();
    func_0202a1a0(data_020ec870, 0);
    func_0202abe4(data_020ec870);
    func_0202bdd4(data_020ec87c);
    func_01ff8ef8(data_020f577c);
}
