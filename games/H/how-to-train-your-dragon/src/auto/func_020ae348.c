/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202c154();                             /* extern */
M2C_UNK func_0202fc40();                    /* extern */
s32 func_020adcb4();                                /* extern */
s32 func_020adcd0();                                /* extern */
extern M2C_UNK data_020e23a0;
extern M2C_UNK data_020e23ac;
extern M2C_UNK data_020e23b8;

void func_020ae348(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xA4) = &data_020e23a0;
    M2C_FIELD(arg0, s32 *, 0xA8)      = func_020adcb4();
    M2C_FIELD(arg0, s32 *, 0xAC)      = func_020adcd0();
    M2C_FIELD(arg0, M2C_UNK **, 0xB0) = &data_020e23b8;
    M2C_FIELD(arg0, M2C_UNK **, 0xB4) = &data_020e23ac;
    M2C_FIELD(arg0, s32 *, 0xB8)      = 0x800492;
    M2C_FIELD(arg0, s8 *, 0xBC)       = 2;
    func_0202fc40(M2C_FIELD(arg0, s32 *, 0xB8), (u16) (2 | (func_0202c154(0xFFFF) * 4)));
}
