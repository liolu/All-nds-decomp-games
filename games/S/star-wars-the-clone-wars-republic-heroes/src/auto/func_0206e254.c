/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206db34();                         /* extern */
M2C_UNK func_0206db64();                    /* extern */
M2C_UNK func_0206e3dc();                            /* extern */

void func_0206e254(void *arg0, void *arg1) {
    func_0206e3dc();
    func_0206db34(M2C_FIELD(arg1, s32 *, 0));
    if (4 & M2C_FIELD(arg1, s32 *, 0x20)) {
        func_0206db34(M2C_FIELD(arg1, s32 *, 0x18));
        func_0206db64(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x90));
        func_0206db64(M2C_FIELD(arg1, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x94));
    }
    M2C_FIELD(arg1, s32 *, 0x30) = 0x1000;
    M2C_FIELD(arg1, s32 *, 0x34) = 0;
    M2C_FIELD(arg1, s32 *, 0x38) = 0x1000;
}
