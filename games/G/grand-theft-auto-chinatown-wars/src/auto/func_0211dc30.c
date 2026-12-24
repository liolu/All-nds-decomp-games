/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110b64();                            /* extern */
M2C_UNK func_02111970();                      /* extern */

void func_0211dc30(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        func_02111970();
    }
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        func_02111970();
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        func_02111970();
    }
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        func_02110b64();
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_02110b64();
    }
    if (M2C_FIELD(arg0, s32 *, 0x98) != 0) {
        func_02110b64();
    }
    if (M2C_FIELD(arg0, s32 *, 0x9C) != 0) {
        func_02110b64();
    }
    func_02111970(arg0);
}
