/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200136c();                   /* extern */
M2C_UNK func_020088e0();  /* extern */
extern M2C_UNK data_020b803c;
extern M2C_UNK data_020c20f0;

void func_02040bd0(void *arg0) {
    func_0200136c(&data_020c20f0);
    func_020088e0(M2C_FIELD(arg0, s32 *, 0xD8), M2C_FIELD(&data_020b803c, s32 *, 0x10), 0, 0);
}
