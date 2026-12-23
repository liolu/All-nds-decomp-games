/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004b64();                   /* extern */
M2C_UNK func_0216094c();                            /* extern */
s32 func_02160a9c();                                /* extern */
M2C_UNK func_02160bf4();    /* extern */
M2C_UNK func_0216b044();                            /* extern */
extern M2C_UNK _SDK_NintendoBackup;
extern M2C_UNK data_021b4f60;

void func_02161220(s32 arg0, s32 arg1) {
    func_02004b64(&_SDK_NintendoBackup);
    func_0216094c();
    if (!(func_02160a9c() & 1)) {
        func_0216b044();
    }
    func_02160bf4(&data_021b4f60, 1, arg0, arg1);
}
