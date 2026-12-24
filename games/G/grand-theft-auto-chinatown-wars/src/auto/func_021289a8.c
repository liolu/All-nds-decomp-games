/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_021283e4();                              /* extern */
M2C_UNK func_021284d4();                 /* extern */
M2C_UNK func_021284e0();                 /* extern */
M2C_UNK func_021284ec();          /* extern */
M2C_UNK func_021356d0();                         /* extern */

void func_021289a8(s32 arg0, s32 arg1, s32 arg2) {
    u8 temp_r1;
    void *temp_r0;

    temp_r0 = func_021283e4();
    if (temp_r0 != NULL) {
        temp_r1 = M2C_FIELD(temp_r0, u8 *, 8);
        switch (temp_r1) {                          /* irregular */
            case 7:
                M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x24) + 1);
                func_021284d4(temp_r0, 0);
                M2C_FIELD(temp_r0, u8 *, 8) = 9U;
                return;
            case 8:
                M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x24) + 1);
                func_021284d4(temp_r0, 0);
                M2C_FIELD(temp_r0, u8 *, 8) = 0U;
                if (M2C_FIELD(temp_r0, s32 *, 4) == 2) {
                    M2C_FIELD(temp_r0, s32 *, 4) = 0;
                    func_021356d0(M2C_FIELD(temp_r0, s32 *, 0));
                    return;
                }
                break;
            case 4:
                M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x24) + 1);
                func_021284e0(temp_r0, 0);
                M2C_FIELD(temp_r0, u8 *, 8) = 6U;
                return;
            default:
                func_021284ec(arg0, arg1, arg2, 0);
                break;
        }
    }
}
