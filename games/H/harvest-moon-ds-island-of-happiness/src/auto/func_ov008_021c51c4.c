#include "m2c.h"

M2C_UNK func_ov008_021c4e28();               /* extern */
void *func_ov008_021cab10();                        /* extern */
M2C_UNK func_ov008_021efa34();    /* extern */
extern M2C_UNK data_ov008_021f7224;
extern M2C_UNK data_ov008_021f722c;
extern M2C_UNK data_ov008_021f7238;
extern M2C_UNK data_ov008_021f7244;
extern M2C_UNK data_ov008_021f7250;

void func_ov008_021c51c4(s8 arg0, s8 arg1, s32 arg2, s32 arg3) {
    func_ov008_021c4e28(0);
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x15)   = arg0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x16)   = arg1;
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x464) = arg2;
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x468) = arg3;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x17D)  = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x2D0)  = 0;
    func_ov008_021efa34(0x32, &data_ov008_021f7224);
    func_ov008_021efa34(0x33, &data_ov008_021f722c);
    func_ov008_021efa34(0x34, &data_ov008_021f7238);
    func_ov008_021efa34(0x35, &data_ov008_021f7244);
    func_ov008_021efa34(0x36, &data_ov008_021f7250);
}
