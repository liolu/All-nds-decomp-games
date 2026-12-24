/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053820();         /* extern */
M2C_UNK func_02053b54();                            /* extern */
M2C_UNK func_020543e8();              /* extern */
extern M2C_UNK func_0205dd0c;

void func_0205c948(void *arg0) {
    func_02053b54();
    func_02053820(arg0 + 0xDC, 1, &func_0205dd0c);
    func_02053820(arg0 + 0x194, 1, &func_0205dd0c);
    func_02053820(arg0 + 0x24C, 1, &func_0205dd0c);
    func_02053820(arg0 + 0xDC, 0xB, &func_0205dd0c);
    func_02053820(arg0 + 0x194, 0xB, &func_0205dd0c);
    func_02053820(arg0 + 0x24C, 0xC, &func_0205dd0c);
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(arg0, s32 *, 0x218) = 1;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 2;
    M2C_FIELD(arg0, s8 *, 0x185)  = 0;
    M2C_FIELD(arg0, s8 *, 0x23D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2F5)  = 0;
    func_020543e8(arg0, arg0 + 0xDC);
    func_020543e8(arg0, arg0 + 0x194);
    func_020543e8(arg0, arg0 + 0x24C);
}
