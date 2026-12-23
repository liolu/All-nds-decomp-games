/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001b70();                         /* extern */
M2C_UNK func_020523d4();    /* extern */
extern M2C_UNK func_020054e8;

void *func_02005514(void *arg0) {
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x14));
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x1C));
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x18));
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x20));
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_020523d4(M2C_FIELD(arg0, s32 *, 0x28), 0x94, 8, &func_020054e8);
    return arg0;
}
