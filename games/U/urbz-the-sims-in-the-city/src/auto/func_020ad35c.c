/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02069520();                              /* extern */
s32 func_020ad058();                         /* extern */
s32 func_020ad1ac();        /* extern */
s32 func_020ad248();        /* extern */

s32 func_020ad35c(M2C_UNK arg0) {
    u16 temp_r0_2;
    void *temp_r0;

    temp_r0   = func_02069520();
    temp_r0_2 = M2C_FIELD(temp_r0, u16 *, 4);
    switch ((s32) temp_r0_2) {                      /* irregular */
        case 0x40:
            return func_020ad248(arg0, temp_r0, 0);
        case 0x3F:
            return func_020ad248(arg0, temp_r0, 1);
        case 0x11:
            return func_020ad058(arg0);
        case 0x7:
            return func_020ad1ac(arg0, temp_r0, 5);
        default:
            return 0;
    }
}
