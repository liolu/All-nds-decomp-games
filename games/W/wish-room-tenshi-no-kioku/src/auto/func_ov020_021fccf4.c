#include "m2c.h"

M2C_UNK func_01ff987c();                      /* extern */
M2C_UNK func_02004f18();                      /* extern */
M2C_UNK func_020254b0();                      /* extern */
M2C_UNK func_02064e78();                      /* extern */
M2C_UNK func_02089344();                      /* extern */
M2C_UNK func_0208b1bc();                      /* extern */
M2C_UNK func_0209b238();                         /* extern */
M2C_UNK func_020dbe48(); /* extern */
extern M2C_UNK func_ov020_021fcc58;

void *func_ov020_021fccf4(void *arg0) {
    func_0209b238(arg0 + 0x16A0);
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x1690), 0x10, 8, &func_ov020_021fcc58);
    M2C_FIELD(arg0, s32 *, 0x1690) = 0;
    M2C_FIELD(arg0, s32 *, 0x1694) = 0;
    M2C_FIELD(arg0, s32 *, 0x1698) = 0;
    func_01ff987c(arg0 + 0x1580);
    func_01ff987c(arg0 + 0x1470);
    func_02089344(arg0 + 0x1308);
    func_0208b1bc(arg0 + 0x12E8);
    func_020254b0(arg0 + 0xC);
    func_02064e78(arg0);
    func_02004f18(arg0);
    return arg0;
}
