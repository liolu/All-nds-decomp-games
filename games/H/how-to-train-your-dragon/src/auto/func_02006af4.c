/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02006ddc();                      /* extern */
extern M2C_UNK data_020fc664;

void func_02006af4(s32 arg0) {
    func_02006ddc((M2C_UNK *) ((s8 *) &data_020fc664 + (0x14 * arg0)));
}
