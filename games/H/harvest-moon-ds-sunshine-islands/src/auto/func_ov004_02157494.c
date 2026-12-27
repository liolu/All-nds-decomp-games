#include "m2c.h"

M2C_UNK func_ov004_02159d28(); /* extern */
extern s32 data_ov004_0215d640;
extern M2C_UNK func_ov004_021574c0;

void func_ov004_02157494(s32 arg0) {
    data_ov004_0215d640 = arg0;
    func_ov004_02159d28(arg0 + 0x14, &func_ov004_021574c0, 6, 3);
}
