/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u16 func_0202a5a0();              /* extern */
u16 func_0202a5c0();              /* extern */

u16 func_02042d84(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u16 var_r0;

    var_r0 = 0;
    switch (arg3) {                                 /* irregular */
        default:
            return 0U;
        case 0:
            if (arg2 == 0) {
                return 0U;
            }
            return func_0202a5a0(arg2, M2C_FIELD(arg0, s32 *, 0x1C8), arg4, arg5);
        case 1:
            if (arg2 == 0) {
                return 0U;
            }
            return func_0202a5c0(arg2, M2C_FIELD(arg0, s32 *, 0x1C8), arg4, arg5);
        case 2:
            if (arg1 != 0) {
                var_r0 = M2C_FIELD((arg1 + (arg5 * 2)), u16 *, 0xB0);
            }
            return var_r0;
    }
}
