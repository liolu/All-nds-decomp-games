/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff934();                                /* extern */
M2C_UNK func_01fff948();                         /* extern */
M2C_UNK func_0208a62c();                            /* extern */

void func_0208a994(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_01fff934();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0208a62c();
    func_01fff948(temp_r4);
}
