/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_01ff94b8();                    /* extern */
M2C_UNK func_0206eed4(); /* extern */
M2C_UNK func_0206ef18();                    /* extern */

void func_0208e3f4(void *arg0, s32 arg1) {
    func_0206ef18(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x108));
    if (arg1 == 0) {
        return;
    }
    func_0206eed4(M2C_FIELD(arg0, s32 *, 0), 0, 0, 0, 0x3D);
    func_0206eed4(M2C_FIELD(arg0, s32 *, 0), 0, 0, 0, 0x3D);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB8) >= func_01ff94b8(M2C_FIELD(arg0, s32 *, 0xBC), 0xA)) {
        return;
    }
    func_0206eed4(M2C_FIELD(arg0, s32 *, 0), 0, 0, 0, 0x3D);
}
