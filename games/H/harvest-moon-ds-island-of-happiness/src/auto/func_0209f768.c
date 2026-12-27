#include "m2c.h"

M2C_UNK func_0203ac28(); /* extern */
M2C_UNK func_0203c898();                         /* extern */
M2C_UNK func_0209f688();                         /* extern */
M2C_UNK func_020a00f0();                         /* extern */
extern M2C_UNK func_0209f714;

s32 func_0209f768(s32 arg0) {
    func_0203ac28(arg0 + 8, 0x10, 8, &func_0209f714);
    func_020a00f0(arg0 + 4);
    func_0209f688(arg0);
    func_0203c898(arg0);
    return arg0;
}
