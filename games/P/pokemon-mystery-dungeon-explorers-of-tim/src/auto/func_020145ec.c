#include "m2c.h"

M2C_UNK func_02002f00();                     /* extern */
M2C_UNK func_02002fd0();                     /* extern */
M2C_UNK func_02014298();                         /* extern */
extern s32 data_020a8324;

void func_020145ec(void) {
    func_02002f00(8);
    func_02014298(data_020a8324 + 0xE0);
    func_02014298(data_020a8324 + 0x150);
    func_02002fd0(8);
}
