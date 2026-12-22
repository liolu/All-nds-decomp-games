/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003418();                         /* extern */
M2C_UNK func_02006e14();                            /* extern */
extern s32 data_020e1604;
extern M2C_UNK data_020fe480;

void func_02002c28(void) {
    if (data_020e1604 != -1) {
        func_02006e14();
    }
    func_02003418(M2C_FIELD(&data_020fe480, s32 *, 0));
    M2C_FIELD(&data_020fe480, s32 *, 0)    = 0;
    M2C_FIELD(&data_020fe480, s32 *, 0x10) = 0;
}
