/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003b54();                         /* extern */
M2C_UNK func_02007628();                            /* extern */
extern s32 data_0206c904;
extern M2C_UNK data_020767e4;

void func_020031a0(void) {
    if (data_0206c904 != -1) {
        func_02007628();
    }
    func_02003b54(M2C_FIELD(&data_020767e4, s32 *, 8));
    M2C_FIELD(&data_020767e4, s32 *, 8) = 0;
    M2C_FIELD(&data_020767e4, s32 *, 4) = 0;
}
