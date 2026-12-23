/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02039480();                            /* extern */

void func_02058c74(void *arg0, s32 arg1, void *arg2) {
    func_02039480();
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) - M2C_FIELD(arg2, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(arg2, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(arg2, s32 *, 8));
}
