#include "m2c.h"

M2C_UNK func_02015274(M2C_UNK);                     /* extern */
M2C_UNK func_0201dc20(s32);                         /* extern */
extern s32 data_020f2ea4;

void func_020bb03c(void *arg0) {
    func_02015274(0);
    func_0201dc20(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    data_020f2ea4             = 0;
}
