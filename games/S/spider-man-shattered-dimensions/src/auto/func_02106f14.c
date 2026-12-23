/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02004b64();                         /* extern */
M2C_UNK func_02106664();                            /* extern */
s32 func_021067b8();                                /* extern */
M2C_UNK func_02106910();    /* extern */
M2C_UNK func_0210f944();                            /* extern */
extern M2C_UNK data_02163d60;

void func_02106f14(s32 arg0, s32 arg1, s32 arg2) {
    func_02004b64(0x02004BAC);
    func_02106664();
    if (arg0 != (func_021067b8() & arg0)) {
        func_0210f944();
    }
    func_02106910(&data_02163d60, 1, arg1, arg2);
}
