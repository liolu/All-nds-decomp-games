#include "m2c.h"

M2C_UNK func_02026db4();                         /* extern */
M2C_UNK func_02026eec();                /* extern */
M2C_UNK func_02026f48();                /* extern */
M2C_UNK func_02081740(); /* extern */
extern M2C_UNK data_0210bc88;

s32 func_ov017_021fd090(s32 arg0) {
    func_02026db4(arg0 + 0xC);
    func_02026eec(arg0 + 0xC, 0x2A);
    func_02026f48(arg0 + 0xC, 2);
    func_02081740(&data_0210bc88, 0, 0x3F, 2, -0x3E800000, 1, 0);
    func_02081740(&data_0210bc88, 1, 0x3F, 2, -0x3E800000, 1, 0);
    return 1;
}
