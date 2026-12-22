/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200136c();                   /* extern */
M2C_UNK func_02008dec();                         /* extern */
M2C_UNK func_02009380(); /* extern */
extern M2C_UNK data_020b80c4;
extern M2C_UNK data_020c20f0;

void func_02040c48(void *arg0) {
    func_0200136c(&data_020c20f0);
    func_02008dec(arg0 + 0x188);
    func_02009380(arg0 + 0x188, *((M2C_UNK *) ((s8 *) &data_020b80c4 + (M2C_FIELD(arg0, s32 *, 0x1C8) * 4))), 0, 0);
}
