#include "m2c.h"

M2C_UNK func_020026dc();                   /* extern */
M2C_UNK func_02002924(); /* extern */
M2C_UNK func_020055b0();            /* extern */
M2C_UNK func_02007f94();                      /* extern */
extern M2C_UNK data_020af168;
extern M2C_UNK data_020af628;
extern M2C_UNK func_0208404c;

void func_020842c8(void *arg0) {
    func_020055b0(0x30, 0);
    func_02002924(&data_020af168, &func_0208404c, 0, &data_020af628, 0x400, 0xC);
    func_020026dc(&data_020af168);
    func_02007f94(arg0);
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
}
