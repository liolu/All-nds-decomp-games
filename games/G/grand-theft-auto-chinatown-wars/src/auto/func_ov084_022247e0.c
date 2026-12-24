/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020be2e8();        /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov084_022247e0(void) {
    M2C_UNK sp0;

    func_02001970(&sp0, 0xC000);
    func_020be2e8(&data_021ebfe9, &sp0);
}
