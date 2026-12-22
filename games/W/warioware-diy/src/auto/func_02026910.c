/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202695c();                      /* extern */
M2C_UNK func_0209b6b0();                            /* extern */
M2C_UNK func_0209c3a8();                      /* extern */
M2C_UNK func_0209c3d8();                      /* extern */
extern M2C_UNK func_02026df8;
extern M2C_UNK func_02026e04;

void func_02026910(void *arg0) {
    void *temp_r1;

    func_0209b6b0();
    func_0202695c(arg0);
    temp_r1                           = arg0 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_02026df8;
    M2C_FIELD(arg0, void **, 0xC)     = temp_r1;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_02026e04;
    M2C_FIELD(arg0, void **, 0x18)    = temp_r1;
    func_0209c3a8(arg0 + 8);
    func_0209c3d8(arg0 + 0x14);
}
