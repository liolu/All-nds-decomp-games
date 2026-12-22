/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff93d4();           /* extern */
M2C_UNK func_02025058();                            /* extern */
M2C_UNK func_0202a6a0();    /* extern */
extern M2C_UNK data_0207a9e4;

void func_02024b54(void *arg0) {
    func_02025058();
    func_0202a6a0(arg0, 0xF, 0);
    func_01ff93d4(arg0, &data_0207a9e4);
    M2C_FIELD(arg0, s32 *, 0x28C) = 0;
}
