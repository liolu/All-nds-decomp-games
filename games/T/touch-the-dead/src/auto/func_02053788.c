/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02089808();               /* extern */
extern M2C_UNK data_020b5604;

void func_02053788(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_02089808(0, *((M2C_UNK *) ((s8 *) &data_020b5604 + (arg0 * 0x14))), arg1);
    }
}
