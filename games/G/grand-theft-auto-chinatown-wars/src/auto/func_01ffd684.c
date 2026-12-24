/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ffa838();           /* extern */
s32 func_01ffa87c();                       /* extern */
extern M2C_UNK data_021def20;

u8 func_01ffd684(s32 arg0, s32 arg1, s32 arg2) {
    if (func_01ffa87c(&data_021def20) == 0) {
        return 0U;
    }
    return M2C_FIELD(func_01ffa838(&data_021def20, arg1, arg2), u8 *, 0xBC);
}
