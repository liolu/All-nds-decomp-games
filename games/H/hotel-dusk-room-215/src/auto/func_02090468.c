#include "m2c.h"

M2C_UNK func_01ff9880();   /* extern */
s16 func_0209882c();                       /* extern */
extern M2C_UNK data_020f9f68;
extern M2C_UNK data_020f9f88;
extern s32 data_02107740;
extern M2C_UNK data_0211018c;

void func_02090468(void *arg0, s32 arg1) {
    func_01ff9880(arg0 + 0x18, &data_020f9f68, &data_020f9f88);
    M2C_FIELD(arg0, s32 *, 0x10)  = (s32) data_02107740;
    M2C_FIELD(arg0, s32 *, 0)     = -1;
    M2C_FIELD(arg0, s32 *, 0xE48) = arg1;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s16 *, 0x14)  = func_0209882c(&data_0211018c);
}
