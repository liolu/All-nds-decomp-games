#include "m2c.h"

M2C_UNK func_02093600();              /* extern */
extern s32 data_020c7960;
extern M2C_UNK data_021cdcec;
extern M2C_UNK data_021cddac;

void func_0207b350(s32 arg0) {
    data_020c7960 = arg0;
    func_02093600(&data_021cddac, arg0);
    func_02093600(&data_021cdcec, arg0);
}
