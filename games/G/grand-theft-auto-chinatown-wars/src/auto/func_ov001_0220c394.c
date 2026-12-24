/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_022109ac();
void func_ov001_022109bc();
void func_ov001_022109d0();
void func_ov001_0220c7f8();
extern M2C_UNK data_ov001_0221d8cc;
void func_ov001_0220c394(s32 arg0) {
    s32 var_r5;
    void *temp_r0;
    temp_r0 = (void *) func_ov001_022109ac();
    if ((*((u8 *) (((s8 *) temp_r0) + 0xF5))) != arg0) {
        if (arg0 != 0) {
            if ((*((u8 *) (((s8 *) (*((void **) (((s8 *) (&data_ov001_0221d8cc)) + 8)))) + ((int) 0x43)))) != 0) {
                var_r5 = 1;
            } else {
                var_r5 = 0;
            }
        } else {
            *((u8 *) (((s8 *) (*((void **) (8 + ((s8 *) (&data_ov001_0221d8cc)))))) + 0x43)) =
                (u8) (*((u8 *) (((s8 *) temp_r0) + 0xF6)));
            var_r5 = 0;
        }
        func_ov001_022109bc(arg0);
        func_ov001_022109d0(var_r5);
        func_ov001_0220c7f8();
    }
}
