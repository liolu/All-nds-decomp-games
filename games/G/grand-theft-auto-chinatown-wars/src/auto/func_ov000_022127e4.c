/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov000_02212808();
void func_ov000_02212894();
extern M2C_UNK data_ov000_022179e0;

s32 func_ov000_022127e4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_022179e0;
    func_ov000_02212808(arg0 + 0x20);
    func_ov000_02212894(arg0 + 0xB4);
    return arg0;
}
