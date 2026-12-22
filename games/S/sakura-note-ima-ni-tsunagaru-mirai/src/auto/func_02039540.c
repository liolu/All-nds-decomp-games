#include "m2c.h"

M2C_UNK func_020357b0();         /* extern */
M2C_UNK func_020357e8(); /* extern */
s32 func_02039360();                          /* extern */
extern M2C_UNK data_021ba59c;

void func_02039540(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;
    s32 temp_r6;

    temp_r5 = arg1 << 0xC;
    func_020357b0(&data_021ba59c, arg0 + 0xEC, temp_r5);
    temp_r6 = arg2 << 0xC;
    func_020357b0(&data_021ba59c, arg0 + 0x100, temp_r6);
    func_020357e8(&data_021ba59c, arg0 + 0xEC, temp_r5, 0x80000, 0x155);
    func_020357e8(&data_021ba59c, arg0 + 0x100, temp_r6, func_02039360(arg0) << 0xC, 0x155);
    func_020357e8(&data_021ba59c, arg0 + 0x114, 0x155, 0x2000, 0x155);
    func_020357e8(&data_021ba59c, arg0 + 0x128, 0x155, 0x1000, 0x155);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) | 0x100000);
}
