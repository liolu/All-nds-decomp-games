/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02048a8c();                         /* extern */
s32 func_02077be0();                             /* extern */

s32 func_02047f50(void *arg0) {
    if (func_02077be0(M2C_FIELD(arg0, s32 *, 0x10)) != 0) {
        return 1;
    }
    func_02048a8c(M2C_FIELD(arg0, s32 *, 0x14));
    return 0;
}
