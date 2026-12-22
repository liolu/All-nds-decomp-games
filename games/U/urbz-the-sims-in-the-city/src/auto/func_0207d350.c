/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02069520();                              /* extern */
s32 func_0206aef8();                         /* extern */
s32 func_0207d164();        /* extern */
s32 func_0207d1e8();        /* extern */

s32 func_0207d350(M2C_UNK arg0) {
    u16 temp_r0_2;
    void *temp_r0;

    temp_r0   = func_02069520();
    temp_r0_2 = M2C_FIELD(temp_r0, u16 *, 4);
    switch ((s32) temp_r0_2) {                      /* irregular */
        case 0x3E:
            return func_0207d1e8(arg0, temp_r0, 0x3200);
        case 0x3D:
            return func_0207d1e8(arg0, temp_r0, 0);
        case 0x11:
            return func_0207d164(arg0, temp_r0, 0);
        case 0x76:
            return func_0207d164(arg0, temp_r0, 1);
        case 0x34:
            return func_0206aef8(arg0);
        default:
            return 0;
    }
}
