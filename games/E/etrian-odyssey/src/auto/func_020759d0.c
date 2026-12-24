#include "m2c.h"

M2C_UNK func_02033b9c();                            /* extern */
M2C_UNK func_02047728();                            /* extern */
M2C_UNK func_02047b4c();                            /* extern */
M2C_UNK func_020503dc(s32);                         /* extern */
M2C_UNK func_0205a67c();                            /* extern */
M2C_UNK func_02061fb8(M2C_UNK);                     /* extern */
M2C_UNK func_02077484(s32);                         /* extern */
M2C_UNK func_0207752c(s32, M2C_UNK);                /* extern */
M2C_UNK func_0209d7c0(s32);                         /* extern */
extern s32 data_020f0f98;

void func_020759d0(s32 arg0) {
    func_0207752c(arg0, 1);
    func_02061fb8(0x1E);
    func_02047b4c();
    func_02047728();
    func_02077484(arg0);
    func_0209d7c0(arg0 + 0x29C8);
    func_02033b9c();
    func_0205a67c();
    func_020503dc(arg0 + 0x2994);
    data_020f0f98 = 0;
}
