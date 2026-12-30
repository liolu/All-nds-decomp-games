#include "m2c.h"

M2C_UNK func_02004f18();                      /* extern */
M2C_UNK func_020254b0();                      /* extern */
M2C_UNK func_02064e78();                      /* extern */
M2C_UNK func_02089344();                      /* extern */
M2C_UNK func_0208b1bc();                      /* extern */
M2C_UNK func_020dbe48(); /* extern */
extern M2C_UNK func_ov040_021fcc48;

void *func_ov040_021fcd7c(void *arg0) {
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x1848), 0x10, 8, &func_ov040_021fcc48);
    M2C_FIELD(arg0, s32 *, 0x1848) = 0;
    M2C_FIELD(arg0, s32 *, 0x184C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1850) = 0;
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x183C), 0x10, 8, &func_ov040_021fcc48);
    M2C_FIELD(arg0, s32 *, 0x183C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1840) = 0;
    M2C_FIELD(arg0, s32 *, 0x1844) = 0;
    func_0208b1bc(arg0 + 0x181C);
    func_02089344(arg0 + 0x2E0);
    func_020254b0(arg0 + 0xC);
    func_02064e78(arg0);
    func_02004f18(arg0);
    return arg0;
}
