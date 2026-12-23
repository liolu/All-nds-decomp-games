/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021df8();                            /* extern */
void *func_020269b0();                           /* extern */
M2C_UNK func_0207094c();                         /* extern */
M2C_UNK func_02075f4c();          /* extern */
extern M2C_UNK data_020ae9cc;
extern M2C_UNK data_020ae9f0;

void *func_02026558(void *arg0, s32 arg1) {
    func_02021df8();
    func_0207094c(arg0 + 0x1AC);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020ae9cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020ae9f0;
    M2C_FIELD(arg0, void **, 0x234)   = func_020269b0(arg1);
    M2C_FIELD(arg0, s8 *, 0x238)      = 0;
    func_02075f4c(M2C_FIELD(M2C_FIELD(arg0, void **, 0x234), s16 *, 4), 0, 0, 0);
    func_02075f4c(M2C_FIELD(M2C_FIELD(arg0, void **, 0x234), s16 *, 6), 0, 0, 0);
    return arg0;
}
