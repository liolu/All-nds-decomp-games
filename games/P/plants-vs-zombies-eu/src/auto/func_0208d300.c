/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff9e54();                        /* extern */
M2C_UNK func_0205001c();                      /* extern */
M2C_UNK func_02067754();                /* extern */
M2C_UNK func_0206eed4();     /* extern */
void *func_0206ef18();                      /* extern */

void func_0208d300(void *arg0, s32 arg1) {
    s32 temp_r5;
    void *temp_r0;

    if (arg1 != M2C_FIELD(arg0, s32 *, 0x138)) {
        return;
    }
    temp_r0 = func_0206ef18(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x130));
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x13C) != 0) {
        return;
    }
    temp_r5 = func_01ff9e54(0x42A00000, M2C_FIELD(temp_r0, s32 *, 0x30));
    func_0206eed4(M2C_FIELD(arg0, s32 *, 0), temp_r5, func_01ff9e54(0x42A00000, M2C_FIELD(temp_r0, s32 *, 0x3C)), 0x61A80,
                  0x50);
    func_0205001c(temp_r0);
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    func_02067754(M2C_FIELD(arg0, s32 *, 4), 0x51);
}
