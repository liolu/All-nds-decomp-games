#include "m2c.h"

u8 func_02016458();                         /* extern */
M2C_UNK func_02019d84();                         /* extern */
s32 func_02019db4();                         /* extern */
M2C_UNK func_0201c488();                            /* extern */

void func_ov006_0218b898(void *arg0, s32 arg1) {
    s32 temp_r6;
    u8 temp_r0;

    temp_r6 = func_02019db4(1);
    temp_r0 = func_02016458(M2C_FIELD(arg0, u8 *, 3) + 1, M2C_FIELD(arg0, u16 *, 0));
    if (temp_r0 == M2C_FIELD(arg0, u8 *, 2)) {
        func_0201c488();
    }
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 3) * 4)), s32 *, 4) = arg1;
    M2C_FIELD(arg0, u8 *, 3)                                     = temp_r0;
    func_02019d84(temp_r6);
}
