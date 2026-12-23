/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02000b64();                         /* extern */
M2C_UNK func_02014680();                            /* extern */
M2C_UNK func_0201ac8c();                            /* extern */
s32 func_0201adec();                                /* extern */
M2C_UNK func_0201af44();    /* extern */
extern M2C_UNK data_02136fe0;

void func_0201b548(s32 arg0, s32 arg1, s32 arg2) {
    func_02000b64(0x02000BAC);
    func_0201ac8c();
    if (arg0 != (func_0201adec() & arg0)) {
        func_02014680();
    }
    func_0201af44(&data_02136fe0, 1, arg1, arg2);
}
