/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_01ff8a88();                             /* extern */
s32 func_020860f8();                     /* extern */
s32 func_020861e4();                      /* extern */
extern M2C_UNK data_02155428;

s32 func_0208625c(void *arg0, s32 arg1) {
    s32 sp0;

    if ((func_020861e4(arg1, &sp0) != 0) &&
        (func_01ff8a88(0x64) >= (u32) * ((M2C_UNK *) ((s8 *) &data_02155428 + (sp0 * 4))))) {
        return 1;
    }
    if (((u32) (u8) (M2C_FIELD(arg0, u8 *, 0x2E) + 0xFF) <= 1U) && (func_020860f8(arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
