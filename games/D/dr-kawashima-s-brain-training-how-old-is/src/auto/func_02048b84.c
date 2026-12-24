/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02025584(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32), M2C_UNK *); /* extern */
M2C_UNK func_0204921c();                         /* extern */
extern M2C_UNK func_02049218;

s32 func_02048b84(s32 arg0) {
    func_02025584(arg0, 0x51, 0x18, func_0204921c, &func_02049218);
    func_0204921c(arg0 + 0x798);
    return arg0;
}
