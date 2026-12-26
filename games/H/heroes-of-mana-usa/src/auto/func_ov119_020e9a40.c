#include "m2c.h"

M2C_UNK GX_SetBankForBG(M2C_UNK);                   /* extern */
s32 OS_GetIrqFunction(M2C_UNK);                     /* extern */
M2C_UNK OS_SetIrqFunction(M2C_UNK, s32);            /* extern */
M2C_UNK func_0200fb08();                            /* extern */
M2C_UNK ReflectSystemConfig();                      /* extern */
M2C_UNK func_ov119_020e9aac();                      /* extern */
s32 func_ov119_020e9c4c();                          /* extern */
M2C_UNK func_ov119_020e9d50();                      /* extern */
M2C_UNK func_ov119_020ea90c();                      /* extern */
M2C_UNK func_ov119_020eb184();                      /* extern */
M2C_UNK func_ov119_020eba7c();                      /* extern */
M2C_UNK func_ov119_020ed9b8(M2C_UNK);               /* extern */
M2C_UNK func_ov119_020f15b4();                      /* extern */
M2C_UNK func_ov119_020f1660();                      /* extern */

void func_ov119_020e9a40(M2C_UNK arg0) {
    s32 temp_r4;

    func_0200fb08();
    temp_r4 = OS_GetIrqFunction(1);
    ReflectSystemConfig();
    func_ov119_020f15b4();
    func_ov119_020f1660();
    if (func_ov119_020e9c4c() != 1) {
        return;
    }
    func_ov119_020e9aac();
    func_ov119_020eb184();
    func_ov119_020ea90c();
    func_ov119_020ed9b8(arg0);
    func_ov119_020eba7c();
    func_ov119_020e9d50();
    func_ov119_020f15b4();
    GX_SetBankForBG(1);
    func_0200fb08();
    OS_SetIrqFunction(1, temp_r4);
}
