#include "m2c.h"

M2C_UNK func_02004f18();                      /* extern */
M2C_UNK func_020254b0();                      /* extern */
M2C_UNK func_02064e78();                      /* extern */
M2C_UNK func_02089344();                         /* extern */
M2C_UNK func_0208b1bc();                      /* extern */
M2C_UNK func_0209b238();                         /* extern */
M2C_UNK func_020dbe48(); /* extern */
extern M2C_UNK func_ov034_021fcc30;

void *func_ov034_021fccd0(void *arg0) {
    func_02089344(arg0 + 0xeec);
    func_0209b238(arg0 + 0xc10);
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0xc00), 0x10, 8, &func_ov034_021fcc30);
    M2C_FIELD(arg0, s32 *, 0xc00) = 0;
    M2C_FIELD(arg0, s32 *, 0xC00) = 0;
    M2C_FIELD(arg0, s32 *, 0xC04) = 0;
    M2C_FIELD(arg0, s32 *, 0xC08) = 0;
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0xbf4), 0x10, 8, &func_ov034_021fcc30);
    M2C_FIELD(arg0, s32 *, 0xbf4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBFC) = 0;
    func_0208b1bc(arg0 + 0xbc8);
    func_020254b0(arg0 + 0xc);
    func_02064e78(arg0);
    func_02004f18(arg0);
    return arg0;
}
