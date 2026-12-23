/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203053c();                             /* extern */
M2C_UNK func_02030830();                         /* extern */
extern void *data_020a789c;
extern void *data_020bff28;

s32 func_02029ee4(void) {
    if (M2C_FIELD(data_020a789c, s32 *, 0x140) != 0) {
        func_02030830(M2C_FIELD(data_020bff28, s32 *, 0x34));
        return 0;
    }
    if (func_0203053c(M2C_FIELD(data_020bff28, s32 *, 0x34)) != 0) {
        return 1;
    }
    return 0;
}
