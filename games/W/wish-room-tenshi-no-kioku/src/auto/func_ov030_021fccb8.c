#include "m2c.h"

M2C_UNK func_02004f18();                      /* extern */
M2C_UNK func_020254b0();                      /* extern */
M2C_UNK func_02064e78();                      /* extern */
M2C_UNK func_02089344();                      /* extern */
M2C_UNK func_0208b1bc();                      /* extern */
M2C_UNK func_020dbe48(); /* extern */
extern M2C_UNK func_ov030_021fcc24;

void *func_ov030_021fccb8(void *arg0) {
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x7A4), 0x10, 8, &func_ov030_021fcc24);
    M2C_FIELD(arg0, s32 *, 0x7A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x7A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7AC) = 0;
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x798), 0x10, 8, &func_ov030_021fcc24);
    M2C_FIELD(arg0, s32 *, 0x798) = 0;
    M2C_FIELD(arg0, s32 *, 0x79C) = 0;
    M2C_FIELD(arg0, s32 *, 0x7A0) = 0;
    func_0208b1bc(arg0 + 0x778);
    func_02089344(arg0 + 0x2DC);
    func_020254b0(arg0 + 0xC);
    func_02064e78(arg0);
    func_02004f18(arg0);
    return arg0;
}
