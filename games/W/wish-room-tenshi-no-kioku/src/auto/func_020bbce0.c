/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_020b91f4();                           /* extern */
s32 func_020bb7e0(); /* extern */

s32 func_020bbce0(M2C_UNK arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_020b91f4(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_020bb7e0(arg0, temp_r0, M2C_FIELD(temp_r0, u8 *, 6), M2C_FIELD(temp_r0, u8 *, 5), arg1, arg2, 0, 0, 0, 0);
}
