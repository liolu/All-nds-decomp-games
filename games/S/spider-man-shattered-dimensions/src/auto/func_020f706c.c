/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020f6fd4();                 /* extern */
extern M2C_UNK data_0213af7c;

void func_020f706c(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_0213af7c;
        func_020f6fd4(arg1 + 4, arg0 + 4);
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    }
}
