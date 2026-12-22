/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200136c();                   /* extern */
M2C_UNK func_02007994();                /* extern */
M2C_UNK func_020079c0();                         /* extern */
M2C_UNK func_02007a58();           /* extern */
extern M2C_UNK data_020b803c;
extern M2C_UNK data_020c20f0;

void func_02040c04(s32 arg0) {
    func_0200136c(&data_020c20f0);
    func_020079c0(arg0 + 0xDC);
    func_02007994(arg0 + 0xDC, 0xB0);
    func_02007a58(arg0 + 0xDC, M2C_FIELD(&data_020b803c, s32 *, 4), 0);
}
