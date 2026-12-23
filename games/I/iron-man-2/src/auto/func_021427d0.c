/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0219edec;

void func_021427d0(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_0219edec;
        M2C_FIELD(arg1, u8 *, 4)       = (u8) M2C_FIELD(arg0, u8 *, 4);
        M2C_FIELD(arg1, u8 *, 5)       = (u8) M2C_FIELD(arg0, u8 *, 5);
        M2C_FIELD(arg1, u8 *, 6)       = (u8) M2C_FIELD(arg0, u8 *, 6);
    }
}
