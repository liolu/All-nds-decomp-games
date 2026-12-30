#include "m2c.h"

M2C_UNK func_01ff9880();   /* extern */
s16 func_02098834();                       /* extern */
extern M2C_UNK data_020fa75c;
extern M2C_UNK data_020fa77c;
extern s32 data_021077c0;
extern M2C_UNK data_0211020c;

void func_02090534(void *arg0, s32 arg1) {
    func_01ff9880(arg0 + 0x18, &data_020fa75c, &data_020fa77c);
    M2C_FIELD(arg0, s32 *, 0x10)  = (s32) data_021077c0;
    M2C_FIELD(arg0, s32 *, 0)     = -1;
    M2C_FIELD(arg0, s32 *, 0xE48) = arg1;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s16 *, 0x14)  = func_02098834(&data_0211020c);
}
