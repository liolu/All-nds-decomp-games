/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cf418();    /* extern */
extern s32 data_021017e8;
extern s32 data_021017ec;
extern s32 data_021017f0;

void func_020c3bc0(void *arg0, s32 arg1) {
    func_020cf418(0, arg0, 0x54);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) data_021017f0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_021017ec;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_021017e8;
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
}
