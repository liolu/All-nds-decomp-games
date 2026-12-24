/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_022109ac();
void func_ov001_022109d0();
void func_ov001_0220c7f8();
extern M2C_UNK data_ov001_0221d8cc;
void func_ov001_0220c3e4(s8 arg0) {
    s8 *new_var;
    new_var = ((s8 *) ((void *) func_ov001_022109ac())) + 0xF6;
    if ((*((u8 *) new_var)) != arg0) {
        *((s8 *) (((s8 *) (*((void **) (((s8 *) (&data_ov001_0221d8cc)) + 8)))) + 0x43)) = arg0;
        func_ov001_022109d0((s32) arg0);
        func_ov001_0220c7f8();
    }
}
