/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020fe4();              /* extern */
extern M2C_UNK data_020702ec;

s32 func_02019208(s32 arg0, M2C_UNK arg1) {
    if (func_02020fe4(arg1, &data_020702ec) != 0) {
        return arg0 + 0xC;
    }
    return 0;
}
