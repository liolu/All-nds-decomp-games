/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210cd7c();           /* extern */
M2C_UNK func_0210f688();                         /* extern */
extern M2C_UNK data_02166028;

void func_0210fd54(void *arg0) {
    func_0210f688(M2C_FIELD(arg0, s32 *, 0x40));
    func_0210cd7c(&data_02166028, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
