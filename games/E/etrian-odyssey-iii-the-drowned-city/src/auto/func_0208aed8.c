/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0208ac8c();                                /* extern */
void *func_0208ac9c();                  /* extern */
M2C_UNK func_0208b0d8();                     /* extern */
void **func_ov000_01ffb388();           /* extern */
extern M2C_UNK data_020e8450;

void func_0208aed8(M2C_UNK arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0208ac9c(func_0208ac8c(), arg0);
    if (M2C_FIELD(temp_r0, s32 *, 8) == 0) {
        return;
    }
    switch (arg1) {                                 /* irregular */
        case 0:
            break;
        case 2:
            M2C_FIELD(temp_r0, s32 *, 0x14) = 0x100;
            break;
        case 1:
            M2C_FIELD(temp_r0, s32 *, 0x14) =
                (s32) (0x100 - M2C_FIELD(*func_ov000_01ffb388(
                                             3, *((M2C_UNK *) ((s8 *) &data_020e8450 + (M2C_FIELD(temp_r0, s32 *, 0xC) * 8)))),
                                         s16 *, 8));
            break;
    }
    M2C_FIELD(temp_r0, s32 *, 0x18) = arg2;
    if ((arg1 == 0) && (arg2 == 0)) {
        func_0208b0d8(arg0);
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0, s32 *, 8)   = 0;
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 8) = 3;
}
