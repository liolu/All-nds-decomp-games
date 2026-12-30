#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_02089c14();                         /* extern */
M2C_UNK func_020dbf54(); /* extern */
extern M2C_UNK func_0207f9c8;

s32 func_02019280(s32 arg0) {
    func_020dbf54(arg0 + 0x194, 4, 0x68, &func_0207f9c8);
    func_02089c14(arg0 + 8);
    func_02004f08(arg0);
    return arg0;
}
