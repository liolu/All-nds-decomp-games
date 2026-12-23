/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_02009e84();                      /* extern */
M2C_UNK func_0200dde0();                      /* extern */
M2C_UNK func_020c0cd8();    /* extern */
extern M2C_UNK func_0200a974;

void *func_0200a934(void *arg0) {
    func_020c0cd8(M2C_FIELD(arg0, s32 *, 0xA8), 4, 8, &func_0200a974);
    func_0200dde0(arg0 + 0x40);
    func_0200dde0(arg0 + 0x3C);
    func_0200dde0(arg0 + 0x38);
    func_02009e84(arg0 + 8);
    func_02008784(arg0);
    return arg0;
}
