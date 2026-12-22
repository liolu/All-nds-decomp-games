#include "m2c.h"

M2C_UNK func_02002f00();                     /* extern */
M2C_UNK func_02002fd0();                     /* extern */
M2C_UNK func_0201430c();                         /* extern */
extern s32 data_020a8324;

void func_02014710(void) {
    func_02002f00(8);
    func_0201430c(data_020a8324 + 0xE0);
    func_0201430c(data_020a8324 + 0x150);
    func_02002fd0(8);
}
