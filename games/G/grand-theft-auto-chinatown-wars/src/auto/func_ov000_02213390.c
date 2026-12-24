/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov000_02212158();
void func_ov000_022133d4();
void func_02148adc();
extern M2C_UNK data_ov000_02217ac0;
extern M2C_UNK func_ov000_02213444;
extern M2C_UNK func_ov000_0221345c;

s32 func_ov000_02213390(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_02217ac0;
    func_ov000_02212158(arg0 + 0x1C);
    func_ov000_022133d4(arg0 + 0x44);
    func_02148adc(arg0 + 0xCC, 0x51, 0x20, (s32) &func_ov000_02213444, /* extra? */ &func_ov000_0221345c);
    return arg0;
}
