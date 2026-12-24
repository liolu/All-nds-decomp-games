#include "m2c.h"

M2C_UNK func_020bb2b8();                         /* extern */
M2C_UNK func_020bb320();                      /* extern */
M2C_UNK func_020bbba4();                      /* extern */
M2C_UNK func_020bbcf0();                      /* extern */

void func_020bb280(void *arg0) {
    s32 *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 **, 0x58);
        if (temp_r0 != NULL) {
            func_020bb2b8(*temp_r0);
            func_020bb320(arg0);
            func_020bbba4(arg0);
            func_020bbcf0(arg0);
        }
    }
}
