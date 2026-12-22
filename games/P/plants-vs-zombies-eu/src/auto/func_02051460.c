/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff98a8();                             /* extern */
M2C_UNK func_020c0c54();           /* extern */
extern s8 data_02108b34;

void func_02051460(s32 arg0, M2C_UNK arg1, void *arg2) {
    s32 temp_r4;

    temp_r4 = func_01ff98a8(M2C_FIELD(arg2, s32 *, 8));
    func_020c0c54(arg1, temp_r4, func_01ff98a8(M2C_FIELD(arg2, s32 *, 0x14)));
    data_02108b34 = 0;
}
