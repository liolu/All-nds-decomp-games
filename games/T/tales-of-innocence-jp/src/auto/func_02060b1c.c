/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018e4c();                                /* extern */
void *func_0201b618();                      /* extern */
extern M2C_UNK data_020a21dc;

s32 func_02060b1c(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 == 0) {
            return M2C_FIELD(&data_020a21dc, s32 *, 0);
        }
        return M2C_FIELD(func_0201b618(func_02018e4c() + 0xF54, arg1), s32 *, 4);
    }
    return M2C_FIELD(&data_020a21dc, s32 *, 4);
}
