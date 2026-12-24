/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov000_02212c74();
void func_02148adc();
extern M2C_UNK data_ov000_022177e8;
extern M2C_UNK func_ov000_02212d08;
extern M2C_UNK func_ov000_02212e08;

s32 func_ov000_02212c38(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_022177e8;
    func_ov000_02212c74(arg0 + 0x20);
    func_02148adc(arg0 + 0xD8, 0x15, 0x5C, (s32) &func_ov000_02212d08, /* extra? */ &func_ov000_02212e08);
    return arg0;
}
