/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02089024();                   /* extern */
extern M2C_UNK data_020d3b34;

void func_02089044(void) {
    *(s32 *) 0x04000000 &= 0x7FFFFFFF;
    func_02089024(&data_020d3b34);
}
