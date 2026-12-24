/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02148adc();
void func_ov078_0222e674();
extern M2C_UNK data_ov078_022321f4;
extern M2C_UNK func_ov078_0222e550;
extern M2C_UNK func_ov078_0222e584;

s32 func_ov078_0222e638(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov078_022321f4;
    func_02148adc(arg0 + 0x1C, 4, 0x5C, (s32) &func_ov078_0222e550, /* extra? */ &func_ov078_0222e584);
    func_ov078_0222e674(arg0 + 0x18C);
    return arg0;
}
