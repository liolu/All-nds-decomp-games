#include "m2c.h"

M2C_UNK func_02004f18();                      /* extern */
M2C_UNK func_020254b0();                      /* extern */
M2C_UNK func_02064e78();                      /* extern */
M2C_UNK func_02089344();                      /* extern */
M2C_UNK func_0208b1bc();                      /* extern */
M2C_UNK func_020dbe48(); /* extern */
extern M2C_UNK func_ov010_021fcc38;

void *func_ov010_021fcd5c(void *arg0) {
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x804), 0x10, 8, &func_ov010_021fcc38);
    M2C_FIELD(arg0, s32 *, 0x804) = 0;
    M2C_FIELD(arg0, s32 *, 0x808) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = 0;
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x7F8), 0x10, 8, &func_ov010_021fcc38);
    M2C_FIELD(arg0, s32 *, 0x7F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x800) = 0;
    func_02089344(arg0 + 0x690);
    func_0208b1bc(arg0 + 0x664);
    func_0208b1bc(arg0 + 0x644);
    func_020254b0(arg0 + 0xC);
    func_02064e78(arg0);
    func_02004f18(arg0);
    return arg0;
}
