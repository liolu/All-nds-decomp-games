/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020a2f3c();                         /* extern */
s32 func_020c0bec();                             /* extern */
extern s32 data_02146928;

void func_020c0f60(void *arg0) {
    if (func_020c0bec(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_020a2f3c(data_02146928);
    }
}
