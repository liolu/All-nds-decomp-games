/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02042640(); /* extern */
void *func_0204a6e8();                              /* extern */
s32 func_02058c44();            /* extern */
void *func_0206a56c();          /* extern */

void func_0204291c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s8 arg4) {
    void *temp_r0;
    void *temp_r6;

    temp_r6 = func_0204a6e8();
    temp_r0 = func_0206a56c(M2C_FIELD(arg0, u8 *, 0x620), arg2, arg3);
    switch (arg4) {                                 /* irregular */
        case 12:
            if (func_02058c44(arg1, 1, M2C_FIELD(temp_r0, u8 *, 0xA)) == 0) {
                return;
            }
            func_02042640(arg1, M2C_FIELD(temp_r6, s8 *, 0x1F1E), 1, 0);
            return;
        case 13:
            if (func_02058c44(arg1, 2, M2C_FIELD(temp_r0, u8 *, 0xA)) == 0) {
                return;
            }
            func_02042640(arg1, M2C_FIELD(temp_r6, s8 *, 0x1F1E), 2, 0);
            return;
    }
}
