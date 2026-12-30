#include "m2c.h"

M2C_UNK func_020254b0();                         /* extern */
M2C_UNK func_02089344();                         /* extern */
M2C_UNK func_020dbdec(); /* extern */
extern M2C_UNK func_0208b1bc;

s32 func_ov003_021fcc38(s32 arg0) {
    func_02089344(arg0 + 0x97C);
    func_020dbdec(arg0 + 0x8FC, 4, 0x20, &func_0208b1bc);
    func_020254b0(arg0 + 4);
    return arg0;
}
