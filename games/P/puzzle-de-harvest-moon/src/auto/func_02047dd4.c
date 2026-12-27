#include "m2c.h"

M2C_UNK func_020435f8();                         /* extern */
M2C_UNK func_02047bc0();   /* extern */
M2C_UNK func_02047dac();            /* extern */
M2C_UNK func_02047ea8();                /* extern */
s32 func_02048004();                         /* extern */
s32 func_02048024();                                /* extern */

void func_02047dd4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    func_020435f8(0x996A00);
    if (func_02048024() != 1) {
        func_02047ea8(&sp4, &sp0);
        if (sp4 != 0) {
            func_02047dac(0, 0);
        }
        if (sp0 != 0) {
            func_02047dac(1, 0);
        }
        if (func_02048004(1) == 0) {
            do {
                func_020435f8(0x996A00);
            } while (func_02048004(1) == 0);
        }
    }
    func_02047bc0(0xE, arg0, arg1);
}
