#include "m2c.h"

M2C_UNK GX_SetBankForBG(M2C_UNK);                   /* extern */
s32 OS_GetIrqFunction(M2C_UNK);                     /* extern */
M2C_UNK OS_SetIrqFunction(M2C_UNK, s32);            /* extern */
M2C_UNK func_020105dc();                            /* extern */
M2C_UNK ReflectSystemConfig();                      /* extern */
M2C_UNK func_ov119_020e4b8c();                      /* extern */
s32 func_ov119_020e4d28();                          /* extern */
M2C_UNK func_ov119_020e4e2c();                      /* extern */
M2C_UNK func_ov119_020e59e8();                      /* extern */
M2C_UNK func_ov119_020e6260();                      /* extern */
M2C_UNK func_ov119_020e6b58();                      /* extern */
M2C_UNK func_ov119_020e865c(M2C_UNK);               /* extern */
M2C_UNK func_ov119_020ec200();                      /* extern */
M2C_UNK func_ov119_020ec2ac();                      /* extern */

void func_ov119_020e4b20(M2C_UNK arg0) {
    s32 temp_r4;

    func_020105dc();
    temp_r4 = OS_GetIrqFunction(1);
    ReflectSystemConfig();
    func_ov119_020ec200();
    func_ov119_020ec2ac();
    if (func_ov119_020e4d28() != 1) {
        return;
    }
    func_ov119_020e4b8c();
    func_ov119_020e6260();
    func_ov119_020e59e8();
    func_ov119_020e865c(arg0);
    func_ov119_020e6b58();
    func_ov119_020e4e2c();
    func_ov119_020ec200();
    GX_SetBankForBG(1);
    func_020105dc();
    OS_SetIrqFunction(1, temp_r4);
}
