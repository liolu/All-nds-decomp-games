/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0203036c();                     /* extern */
void *func_020304b4(); /* extern */
M2C_UNK func_02032d38();                 /* extern */
extern M2C_UNK data_020647e4;
extern M2C_UNK func_0202f268;

s32 func_0202ea24(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_020304b4(arg1, arg2 + 0x14, &func_0202f268, 0, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = arg0;
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    temp_r0_2                       = func_0203036c(temp_r0 + 0x14, arg2);
    if (temp_r0_2 == 0) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 8) = temp_r0_2;
    func_02032d38((arg0 * 0x24) + (s32) &data_020647e4 + 0xC, temp_r0);
    return 1;
}
