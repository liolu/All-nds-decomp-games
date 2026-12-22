#include "m2c.h"

M2C_UNK func_01ff9418();                  /* extern */
M2C_UNK func_01ff9488();                  /* extern */
M2C_UNK func_02063dac(); /* extern */

void func_020ac6f4(void *arg0) {
    s32 sp14;
    s32 sp10;

    func_01ff9418(&sp14, arg0 + 0xD4);
    func_01ff9488(&sp10, arg0 + 0xD4);
    func_02063dac(sp14, sp10, M2C_FIELD(arg0, s32 *, 0xD8), M2C_FIELD(arg0, s32 *, 0xC4), M2C_FIELD(arg0, s32 *, 0xC8), 0x1000,
                  1, M2C_FIELD(arg0, s32 *, 0xE0));
}
