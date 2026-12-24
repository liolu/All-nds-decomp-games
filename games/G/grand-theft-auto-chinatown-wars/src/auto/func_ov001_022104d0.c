/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02215cc8();
void func_ov001_02210618();
extern M2C_UNK data_ov001_022196bc;
extern void *data_ov001_0221d91c;
void func_ov001_022104d0(void) {
    M2C_UNK sp0;
    s32 temp_r1_2;
    s32 var_r0;
    unsigned int temp_r1;
    func_ov001_02215cc8((s32) (&sp0));
    if ((!temp_r1_2) && (!temp_r1_2)) {
    }
    temp_r1 = *((u8 *) (((s8 *) (&data_ov001_022196bc)) + (*((u8 *) (((s8 *) data_ov001_0221d91c) + 0x1B)))));
    var_r0  = ((*((u16 *) (((s8 *) (&sp0)) + 2))) - (*((u16 *) (((s8 *) data_ov001_0221d91c) + 0x12)))) - (temp_r1 >> 1);
    if (var_r0 < 0) {
        var_r0 = 0;
    } else {
        temp_r1_2 = (*((u8 *) (((s8 *) data_ov001_0221d91c) + 0x19))) - temp_r1;
        if (var_r0 >= temp_r1_2) {
            var_r0 = temp_r1_2;
        }
    }
    func_ov001_02210618(var_r0);
    *((s8 *) (((s8 *) data_ov001_0221d91c) + 0x1D)) = 3;
}
