/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075048();                         /* extern */
M2C_UNK func_0207520c();                            /* extern */
M2C_UNK func_0207593c(); /* extern */
M2C_UNK func_0208c088();               /* extern */
extern void *data_027e00b4;
extern M2C_UNK func_02075ae4;
extern M2C_UNK func_02075b94;
extern M2C_UNK func_02075c44;
extern M2C_UNK func_02075c5c;
extern M2C_UNK func_02075d18;

void *func_020754fc(void *arg0) {
    func_0207520c();
    func_02075048(arg0 + 0xC);
    func_02075048(arg0 + 0x654);
    func_0208c088(arg0 + 0xC9C, 0, 0x50);
    M2C_FIELD(arg0, s32 *, 0xCEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xCF0) = 0x80000000;
    M2C_FIELD(arg0, s32 *, 0xD0C) = 0;
    M2C_FIELD(arg0, s8 *, 0xD10)  = 0;
    data_027e00b4                 = arg0;
    func_0207593c(arg0, 5, &func_02075c5c, arg0);
    func_0207593c(arg0, 1, &func_02075b94, arg0);
    func_0207593c(arg0, 2, &func_02075ae4, arg0);
    func_0207593c(arg0, 3, &func_02075c44, arg0);
    func_0207593c(arg0, 6, &func_02075d18, arg0);
    return arg0;
}
