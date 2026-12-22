/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0206293c();                            /* extern */

void func_02063500(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        func_0206293c();
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        func_0206293c();
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        func_0206293c();
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x84) == 0) {
        return;
    }
    func_0206293c();
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
}
