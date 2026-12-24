/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020af6c4();          /* extern */
extern M2C_UNK data_ov050_0222bcc8;

void func_ov050_0222833c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = func_020af6c4(arg0, &data_ov050_0222bcc8, 0x46);
}
