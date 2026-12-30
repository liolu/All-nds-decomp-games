#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f18();                      /* extern */
M2C_UNK func_020254b0();                      /* extern */
M2C_UNK func_02064e78();                      /* extern */
M2C_UNK func_02089344();                      /* extern */
M2C_UNK func_0208b1bc();                      /* extern */
M2C_UNK func_020dbe48(); /* extern */
extern M2C_UNK func_ov004_021fcd48;

void *func_ov004_021fcddc(void *arg0) {
    func_01ff987c(arg0 + 0xAD8);
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0xAC8), 0x10, 8, &func_ov004_021fcd48);
    M2C_FIELD(arg0, s32 *, 0xAC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xACC) = 0;
    M2C_FIELD(arg0, s32 *, 0xAD0) = 0;
    func_02089344(arg0 + 0x960);
    func_0208b1bc(arg0 + 0x7B8);
    func_0208b1bc(arg0 + 0x798);
    func_0208b1bc(arg0 + 0x778);
    func_020254b0(arg0 + 0xC);
    func_02064e78(arg0);
    func_02004f18(arg0);
    return arg0;
}
