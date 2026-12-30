#include "m2c.h"

M2C_UNK func_02004f48();                         /* extern */
M2C_UNK func_0208c5c0();                      /* extern */
M2C_UNK func_020dbe48(); /* extern */
extern s32 data_020fdbd8;
extern M2C_UNK func_0208b548;

void func_0208b5e4(void *arg0) {
    func_02004f48(M2C_FIELD(arg0, s32 *, 0));
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x18), 0xC4, 8, &func_0208b548);
    func_02004f48(M2C_FIELD(arg0, s32 *, 0x1C));
    func_0208c5c0(arg0);
    data_020fdbd8 = -1;
}
