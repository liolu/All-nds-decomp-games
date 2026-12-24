/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02010754();
extern M2C_UNK data_021818e4;
void func_020cd234(void *arg0, void *arg1) {
    int var_r0;
    s32 sp14[3];
    var_r0 = *((s8 *) (((s8 *) arg0) + 0x1C));
    if (((s32) var_r0) < 0x7F) {
        var_r0 += 0x10;
        if (((s32) var_r0) > 0x7F) {
            var_r0 = 0x7F;
        }
    }
    *((s8 *) (((s8 *) arg0) + 0x1C)) = var_r0;
    *((s32 *) sp14)                  = 0;
    *((s32 *) (((s8 *) sp14) + 4))   = 0;
    *((s32 *) (((s8 *) sp14) + 8))   = 0;
    func_02010754((s32) (&data_021818e4), 0x24, (s32) (*((s8 *) (((s8 *) arg0) + 0x1C))),
                  (s32) (*((u16 *) (((s8 *) arg1) + 0x54))), 0xC8, -1, 1, sp14, 0);
}
