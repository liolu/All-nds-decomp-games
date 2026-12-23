/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003280();                      /* extern */
M2C_UNK func_020036d8();                      /* extern */
M2C_UNK func_02003718();                      /* extern */
M2C_UNK func_020047dc(); /* extern */
M2C_UNK func_0209096c();                         /* extern */
M2C_UNK func_02090c14();                         /* extern */
M2C_UNK func_02090d94();                            /* extern */
M2C_UNK func_02090df4();                            /* extern */
M2C_UNK func_02090e14();                            /* extern */

void func_02004814(void *arg0) {
    func_02090d94();
    func_02090df4();
    func_02090e14();
    func_0209096c(7);
    func_02090c14(8);
    func_02003280(arg0);
    func_020036d8(arg0);
    func_02003718(arg0);
    *(s32 *) 0x04000000 = 0x1100 | (*(s32 *) 0x04000000 & 0xFFFFE0FF);
    func_020047dc(3, 2, 0, 0, 3, M2C_FIELD(arg0, s32 *, 0x188), M2C_FIELD(arg0, s32 *, 0x1AC));
}
