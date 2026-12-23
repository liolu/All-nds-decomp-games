/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02077920();                      /* extern */
M2C_UNK func_02077c14();           /* extern */
M2C_UNK func_02077d44();                 /* extern */
M2C_UNK func_02077e48();         /* extern */
extern M2C_UNK func_02077d9c;
extern M2C_UNK func_0207a798;

void func_02078e58(void *arg0) {
    func_02077e48(arg0 + 0x14, &func_02077d9c, 0);
    func_02077c14(arg0, &func_0207a798);
    func_02077920(arg0 + 0x20);
    func_02077d44(arg0 + 0x30, 0);
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}
