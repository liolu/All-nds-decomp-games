#include "m2c.h"

void func_0206d12c();
void func_0207f980();
void func_020dbe14();
extern M2C_UNK data_020f8060;
extern M2C_UNK func_0207f9c8;

s32 func_0206f538(s32 arg0) {
    func_0206d12c(arg0);
    *(M2C_UNK *) arg0 = &data_020f8060;
    func_0207f980(arg0 + 0x314);
    func_020dbe14(arg0 + 0x384, 2, 0x68, func_0207f980, /* extra? */ &func_0207f9c8);
    return arg0;
}
