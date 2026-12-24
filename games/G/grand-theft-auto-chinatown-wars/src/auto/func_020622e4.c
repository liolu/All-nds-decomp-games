/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */
void *func_0201a6b8();                              /* extern */
extern M2C_UNK data_02178100;

void func_020622e4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x8E8) != 0) {
        if ((M2C_FIELD(func_0201a6b8(), u8 *, 0x10) != 0) || (M2C_FIELD(&data_02178100, u8 *, 4) != 0)) {
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x8E8), 0);
            return;
        }
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x8E8), arg1);
    }
}
