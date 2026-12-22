/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203f498();           /* extern */
M2C_UNK func_0206ccb4();                 /* extern */
extern M2C_UNK data_020d68cc;

void func_020b7bd4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x23C) == 1) {
        func_0206ccb4(0, arg0 + 0x158);
        func_0206ccb4(0, arg0 + 0x160);
        func_0206ccb4(0, arg0 + 0x168);
    }
    func_0203f498(arg0 + 0x1FC, &data_020d68cc);
}
