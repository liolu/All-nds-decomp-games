#include "m2c.h"

s32 func_02016dcc();                                /* extern */
void *func_020661cc();                              /* extern */
M2C_UNK func_02067290();                            /* extern */
s32 func_0206f478();                                /* extern */
s32 func_02070cf4(s32 *);                           /* extern */
M2C_UNK func_02074190(s32, s32, M2C_UNK);           /* extern */

s32 func_0206756c(void) {
    s32 sp0;
    s32 temp_r0;
    void *temp_r4;

    if (func_02016dcc() != 0) {
        return 0;
    }
    if (func_0206f478() == 0) {
        return 0;
    }
    temp_r4 = func_020661cc();
    sp0     = 0;
    temp_r0 = func_02070cf4(&sp0);
    switch (temp_r0) {                              /* irregular */
        case 1:
            M2C_FIELD(temp_r4, s32 *, 0x19C) = 1;
            break;
        case 2:
            M2C_FIELD(temp_r4, s32 *, 0x19C) = 2;
            break;
        case 4:
            func_02067290();
            break;
    }
    func_02074190(temp_r0, sp0, 0);
    return 1;
}
