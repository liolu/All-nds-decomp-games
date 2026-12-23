/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020270b4();              /* extern */
extern s32 data_020a78e4;

void func_02031b58(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1EC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1EC) = func_020270b4(data_020a78e4, M2C_FIELD(arg0, u16 *, 0x1F0), 1, 1);
    }
}
