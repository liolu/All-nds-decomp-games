/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003e44();                         /* extern */
M2C_UNK func_02007628();                            /* extern */
extern s32 data_0206fda4;
extern M2C_UNK data_02079d80;

void func_02003784(void) {
    if (data_0206fda4 != -1) {
        func_02007628();
    }
    func_02003e44(M2C_FIELD(&data_02079d80, s32 *, 0));
    M2C_FIELD(&data_02079d80, s32 *, 0)    = 0;
    M2C_FIELD(&data_02079d80, s32 *, 0x10) = 0;
}
