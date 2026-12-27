#include "m2c.h"

M2C_UNK func_0203ac28(); /* extern */
M2C_UNK func_0203c898();                         /* extern */
M2C_UNK func_020a7ec0();                         /* extern */
extern M2C_UNK func_020a65e0;

s32 func_020a75f0(s32 arg0) {
    func_0203ac28(arg0 + 8, 0x1A, 8, &func_020a65e0);
    func_020a7ec0(arg0 + 4);
    func_0203c898(arg0);
    return arg0;
}
