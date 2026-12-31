/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200f468();
extern M2C_UNK data_021b1cac;
extern M2C_UNK data_021b1b24;

void func_02032f80(s32 arg0) {
    u8 *base = (u8 *) &data_021b1cac + arg0 * 0x60;
    func_0200f468(base, base + (((s32 *) &data_021b1b24)[arg0] + 1) * 16, 0x10);
    ((s32 *) &data_021b1b24)[arg0] += 1;
}
