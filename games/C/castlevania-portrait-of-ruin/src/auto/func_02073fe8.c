/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                      /* extern */
s32 func_020740c8();                                /* extern */

void func_02073fe8(void *arg0) {
    void *temp_r1;

    if (func_020740c8() == 0) {
        if (arg0 == NULL) {
            return;
        }
        func_02012cbc(arg0);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x84)    = (s16) (M2C_FIELD(arg0, s16 *, 0x84) + 2);
    temp_r1                         = M2C_FIELD(arg0, void **, 0xD0);
    M2C_FIELD(temp_r1, s16 *, 0x84) = (s16) (M2C_FIELD(temp_r1, s16 *, 0x84) + 2);
}
