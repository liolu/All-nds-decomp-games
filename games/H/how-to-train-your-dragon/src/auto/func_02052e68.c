/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020f1790;

void func_02052e68(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f1790;
    M2C_FIELD(arg0, u8 *, 4)       = (u8) *arg1;
}
