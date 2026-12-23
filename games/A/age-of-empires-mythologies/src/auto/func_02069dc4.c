/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021434ac;
extern M2C_UNK data_021434d4;

void func_02069dc4(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_021434d4;
        M2C_FIELD(arg1, M2C_UNK **, 4) = &data_021434ac;
        M2C_FIELD(arg1, s32 *, 8)      = (s32) M2C_FIELD(arg0, s32 *, 8);
    }
}
