/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" {
s32 func_0202d42c(...);
void func_02075e78(...);
extern M2C_UNK data_020a4a34;

void func_02079070(s8 *arg0, s32 arg1) {
    s32 sp0[1];
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0) {
        switch (arg1) {                             
        case 0:
            var_r0 = (s32) (0x9B2);
            break;
        case 1:
            var_r0 = (s32) (0x9B3);
            break;
        case 2:
            var_r0 = (s32) (0x9B4);
            break;
        default:
            var_r0 = (s32) (0x9B2);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x2F0) = (s32) (func_0202d42c(var_r0, sp0));
        M2C_FIELD(arg0, u32 *, 0x2F4) = (u32) (*(u32 *) sp0) / 24U;
    }
    func_02075e78(arg0, (arg1 * 0xB0) + (s32) &data_020a4a34);
}
}
