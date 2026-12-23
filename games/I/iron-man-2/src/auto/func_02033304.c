/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02168a68();            /* extern */
extern s32 data_021825f8;
extern s32 data_021825fc;
extern s32 data_02182600;

void func_02033304(void *arg0, s32 arg1) {
    func_02168a68(0, arg0, 0x54);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) data_02182600;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_021825fc;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_021825f8;
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
}
