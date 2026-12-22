/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0208ac8c();                                /* extern */
void *func_0208ac9c();                  /* extern */
M2C_UNK func_0208b020();                /* extern */
void **func_ov000_01ffb388();           /* extern */
extern M2C_UNK data_020e8450;

void func_0208ae10(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_r0;

    temp_r0                        = func_0208ac9c(func_0208ac8c(), arg0);
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg1;
    func_0208b020(arg0, arg1);
    M2C_FIELD(temp_r0, s32 *, 8)    = 1;
    M2C_FIELD(temp_r0, s32 *, 0x14) = arg2;
    switch (arg3) {                                 /* irregular */
        case 2:
            M2C_FIELD(temp_r0, s32 *, 0x10) = -0x100;
            M2C_FIELD(temp_r0, s32 *, 8)    = 2;
            break;
        case 0:
            M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) M2C_FIELD(temp_r0, s32 *, 0x14);
            break;
        case 1:
            M2C_FIELD(temp_r0, s32 *, 0x10) =
                (s32) (0x100 -
                       M2C_FIELD(*func_ov000_01ffb388(3, *((M2C_UNK *) ((s8 *) &data_020e8450 + (arg1 * 8)))), s16 *, 8));
            M2C_FIELD(temp_r0, s32 *, 8) = 2;
            break;
    }
    M2C_FIELD(temp_r0, s32 *, 0x18) = arg4;
    if (arg4 == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x20) = 0x1F;
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r0, s32 *, 8)    = 2;
}
