/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206a56c();              /* extern */
s32 func_0206dea4();                         /* extern */
void *func_0206e6dc();                       /* extern */

void func_0206dfe4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, u8 *arg3, u8 *arg4) {
    u8 temp_r1;
    void *temp_r0;
    void *temp_r0_2;

    if (func_0206dea4(arg2) == 0x13) {
        temp_r0 = func_0206e6dc(arg2);
        temp_r1 = M2C_FIELD(temp_r0, u8 *, 3);
        switch (temp_r1) {                          /* irregular */
            case 0:
                *arg3 = 0;
                *arg4 = 0;
                return;
            case 1:
                temp_r0_2 = func_0206a56c(arg1, M2C_FIELD(temp_r0, s16 *, 0), M2C_FIELD(temp_r0, u8 *, 2));
                *arg3     = M2C_FIELD(temp_r0_2, u8 *, 6);
                *arg4     = M2C_FIELD(temp_r0_2, u8 *, 7);
                return;
            default:
                *arg3 = 1;
                *arg4 = 1;
                return;
        }
    } else {
        *arg3 = 0;
        *arg4 = 0;
    }
}
