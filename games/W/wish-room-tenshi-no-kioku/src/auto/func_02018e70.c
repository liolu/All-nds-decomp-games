#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_02089344();                         /* extern */
M2C_UNK func_020dbdec(); /* extern */
extern M2C_UNK func_0207f0f8;

s32 func_02018e70(s32 arg0) {
    func_020dbdec(arg0 + 0x194, 4, 0x68, &func_0207f0f8);
    func_02089344(arg0 + 8);
    func_02004f18(arg0);
    return arg0;
}
