/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202717c();               /* extern */
M2C_UNK func_ov001_020ec29c();                   /* extern */
extern s32 data_020a78cc;
extern void *data_020a78d0;
extern s32 data_020a78e4;

void func_0204121c(void) {
    func_0202717c(data_020a78e4, 0x59E6, 0);
    func_ov001_020ec29c(data_020a78cc);
    M2C_FIELD(data_020a78d0, s32 *, 0x4C) = 0;
}
