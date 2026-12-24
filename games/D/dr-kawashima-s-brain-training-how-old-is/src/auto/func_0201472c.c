/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02007bb8();
void func_0201472c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r3;
    s32 var_r0_2;
    void *var_r0;
    if ((*((u16 *) 0x027FFC40)) == 2) {
        var_r0 = (u16 *) 0x027FFC40;
        var_r0 = var_r0 + 2;
    } else {
        var_r0 = (void *) 0;
    }
    func_02007bb8(var_r0, arg0, 0x3C);
    *((s16 *) (((s8 *) arg0) + 0x3C)) = 0x10;
    var_r3                            = 0;
    *((s32 *) (((s8 *) arg0) + 0x44)) =
        (s32) ((*((u16 *) (((s8 *) arg0) + 0xC))) | ((*((u16 *) (((s8 *) arg0) + 0xE))) << 0x10));
    *((u16 *) (((s8 *) arg0) + 0x48)) = (u16) (*((u16 *) (((s8 *) arg0) + 0x10)));
    *((s8 *) (((s8 *) arg0) + 0x4A))  = 0;
    if (arg4 != 0) {
        var_r3 = 8;
    }
    if (arg3 != 0) {
        var_r0_2 = 4;
    } else {
        var_r0_2 = 0;
    }
    *((s16 *) (((s8 *) arg0) + 0x4C)) = (s16) arg1;
    *((s16 *) (((s8 *) arg0) + 0x4E)) = (s16) arg2;
    *((s8 *) (((s8 *) arg0) + 0x4B))  = (s8) ((var_r0_2 | var_r3) | 1);
}
