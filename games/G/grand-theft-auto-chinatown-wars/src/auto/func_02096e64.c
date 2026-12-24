/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c5a4();           /* extern */
M2C_UNK func_02096d54();                 /* extern */
extern M2C_UNK data_027e01ac;

void func_02096e64(void *arg0) {
    u8 var_r1;

    func_02096d54(arg0, 2);
    func_02096d54(arg0, 1);
    func_0200c5a4(&data_027e01ac, arg0);
    if (M2C_FIELD(arg0, u8 *, 0x86) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x148) = var_r1;
    if (M2C_FIELD(arg0, u8 *, 0x148) == 0) {
        func_0200c5a4(&data_027e01ac, arg0 + 0x78);
    }
}
