#include "m2c.h"

M2C_UNK func_020307f8();                            /* extern */
M2C_UNK func_02030820();                            /* extern */
M2C_UNK func_02030918();                            /* extern */
M2C_UNK func_020309a0();                            /* extern */
M2C_UNK func_02030a1c();                            /* extern */
extern s32 data_02128b64;

void func_020307cc(void) {
    data_02128b64 = 0;
    func_020309a0();
    func_02030a1c();
    func_02030820();
    func_02030918();
    func_020307f8();
}
