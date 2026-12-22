/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003d68();                         /* extern */
M2C_UNK func_02007628();                            /* extern */
extern s32 data_0206fda4;
extern M2C_UNK data_02079d80;

void func_020035dc(void) {
    if (data_0206fda4 != -1) {
        func_02007628();
    }
    func_02003d68(M2C_FIELD(&data_02079d80, s32 *, 0xC));
    M2C_FIELD(&data_02079d80, s32 *, 0xC) = 0;
    M2C_FIELD(&data_02079d80, s32 *, 8)   = 0;
}
