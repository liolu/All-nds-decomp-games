/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02001958();                      /* extern */
M2C_UNK func_02001a48(); /* extern */
M2C_UNK func_02002164();                      /* extern */
M2C_UNK func_0200da34();                 /* extern */
extern M2C_UNK func_02016d8c;

void func_020177b0(void *arg0, s32 arg1) {
    func_02001a48(arg0, &func_02016d8c, arg0, arg0 + 0x494, 0x400, arg1);
    func_0200da34(arg0 + 0x4AC, 0);
    func_02002164(arg0 + 0x498);
    M2C_FIELD(arg0, s16 *, 0x494) = 0;
    func_02001958(arg0);
}
