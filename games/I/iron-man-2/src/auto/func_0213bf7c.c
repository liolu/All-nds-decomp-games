/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213bdbc();                            /* extern */

void func_0213bf7c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x148) == 0) {
        M2C_FIELD(arg0, u8 *, 0x148) = 1U;
        func_0213bdbc();
    }
}
