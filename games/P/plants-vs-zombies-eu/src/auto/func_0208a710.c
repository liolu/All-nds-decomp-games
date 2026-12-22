/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0206eef8();                    /* extern */
s32 func_0206ef18();                        /* extern */
M2C_UNK func_02087508();                 /* extern */
M2C_UNK func_0208755c();                      /* extern */
M2C_UNK func_02088bb8();                      /* extern */

void func_0208a710(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0x10) {
        func_0206eef8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x108));
    }
    if (func_0206ef18(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x108)) != 0) {
        func_02087508(arg0, M2C_FIELD(arg0, s32 *, 0x158));
    }
    func_0208755c(arg0);
    func_02088bb8(arg0);
}
