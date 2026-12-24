/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov121_02235e08();
s32 func_0205b9bc();
void func_ov121_02236020(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r1;
    void *temp_r0_2;
    void *temp_r0;
    func_ov121_02235e08(arg0, arg1, arg2, arg3);
    temp_r0 = (void *) func_0205b9bc(arg1, (*((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x90)))) + 4))) + 0x190,
                                     *((s32 *) (((s8 *) arg0) + 0x1FC)), *((s32 *) (((s8 *) arg0) + 0x200)), 0xC0, 6);
    *((u8 *) (((s8 *) temp_r0) + 0x12)) = (u8) (((*((u8 *) (((s8 *) temp_r0) + 0x12))) & 3) | 4);
    var_r1                              = 4;
    if (arg4 == 1) {
        var_r1 = 3;
    }
    temp_r0_2 =
        (void *) func_0205b9bc(arg1, (*((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x90)))) + 4))) + (0x14 * var_r1),
                               *((s32 *) (((s8 *) arg0) + 0x1FC)), *((s32 *) (0x200 + ((s8 *) arg0))), 0xC7, 6);
    *((u8 *) (((s8 *) temp_r0_2) + 0x12)) = (u8) (0x1C | ((*((u8 *) (((s8 *) temp_r0_2) + 0x12))) & 3));
}
