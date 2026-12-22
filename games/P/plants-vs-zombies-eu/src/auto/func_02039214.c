/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff98a8();                         /* extern */
M2C_UNK func_020c0c54();           /* extern */

void func_02039214(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r4;

    temp_r4 = func_01ff98a8(arg2);
    func_020c0c54(arg1, temp_r4, func_01ff98a8(arg3));
}
