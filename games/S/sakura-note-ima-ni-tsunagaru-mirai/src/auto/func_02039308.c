#include "m2c.h"

M2C_UNK func_020357b0();         /* extern */
extern M2C_UNK data_021ba59c;

void func_02039308(s32 arg0, s32 arg1, s32 arg2) {
    func_020357b0(&data_021ba59c, arg0 + 0xEC, arg1 << 0xC);
    func_020357b0(&data_021ba59c, arg0 + 0x100, arg2 << 0xC);
}
