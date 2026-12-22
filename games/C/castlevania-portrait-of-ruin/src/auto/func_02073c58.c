/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                      /* extern */
s32 func_02073d0c();                                /* extern */

void func_02073c58(void *arg0) {
    void *temp_r3;

    if (func_02073d0c() == 0) {
        if (arg0 == NULL) {
            return;
        }
        func_02012cbc(arg0);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x84)                           = (s16) (M2C_FIELD(arg0, s16 *, 0x84) + 2);
    temp_r3                                                = M2C_FIELD(arg0, void **, 0xD0);
    M2C_FIELD(temp_r3, s16 *, 0x84)                        = (s16) (M2C_FIELD(temp_r3, s16 *, 0x84) + 2);
    M2C_FIELD(arg0, s32 *, 0x38)                           = 0x6580;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), s32 *, 0x38) = 0x5060;
}
