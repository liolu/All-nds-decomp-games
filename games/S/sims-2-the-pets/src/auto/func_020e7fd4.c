/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020bcd5c();                                /* extern */
M2C_UNK func_020bcd70();                         /* extern */
void *func_020e8bf0();              /* extern */
M2C_UNK func_020e8c08();             /* extern */

void *func_020e7fd4(M2C_UNK arg0) {
    s32 temp_r5;
    void *temp_r0;
    void *temp_r1;

    temp_r5 = func_020bcd5c();
    temp_r0 = func_020e8bf0(arg0, 0);
    if (temp_r0 != NULL) {
        func_020e8c08(arg0, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x118) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x118) - 1);
    }
    func_020bcd70(temp_r5);
    return temp_r0;
}
