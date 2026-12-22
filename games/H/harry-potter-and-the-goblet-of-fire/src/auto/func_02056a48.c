/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern M2C_UNK data_020d15ec;
extern M2C_UNK data_020d2f98;

void func_02056a48(void *arg0, void *arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d15ec;
        M2C_FIELD(arg0, s32 *, 4)      = (s32) M2C_FIELD(arg1, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 8)      = (s32) M2C_FIELD(arg1, s32 *, 8);
        M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d2f98;
        M2C_FIELD(arg0, s32 *, 0xC)    = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    }
}
