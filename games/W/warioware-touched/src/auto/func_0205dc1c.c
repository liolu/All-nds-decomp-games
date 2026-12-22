/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02047420();                      /* extern */
M2C_UNK func_0205dd80();             /* extern */

void func_0205dc1c(void *arg0) {
    func_0205dd80(arg0, 2);
    if (M2C_FIELD(arg0, u8 *, 0x29BA) == 0) {
        func_02047420(arg0);
    }
    M2C_FIELD(arg0, s8 *, 0x29B9) = 1;
}
