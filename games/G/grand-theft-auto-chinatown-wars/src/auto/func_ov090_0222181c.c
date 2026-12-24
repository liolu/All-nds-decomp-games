/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a829c();                   /* extern */
M2C_UNK func_ov090_02221850();                /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov090_0222181c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) (M2C_FIELD(arg0, s32 *, 0xDC) - 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xDC) <= 0) {
        func_020a829c(&data_021ec7a8);
        func_02016c80(arg0 + 0xE0);
        func_ov090_02221850(arg0);
    }
}
