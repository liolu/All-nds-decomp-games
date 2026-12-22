/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020040f4();                         /* extern */
M2C_UNK func_02007628();                            /* extern */
extern s32 data_0206c904;
extern M2C_UNK data_020767e4;

void func_02003314(void) {
    if (data_0206c904 != -1) {
        func_02007628();
    }
    func_020040f4(M2C_FIELD(&data_020767e4, s32 *, 0x18));
    M2C_FIELD(&data_020767e4, s32 *, 0x18) = 0;
}
