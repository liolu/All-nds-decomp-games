/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003418();                         /* extern */
M2C_UNK func_02006e14();                            /* extern */
extern s32 data_020e15e4;
extern M2C_UNK data_020fe460;

void func_02002c28(void) {
    if (data_020e15e4 != -1) {
        func_02006e14();
    }
    func_02003418(M2C_FIELD(&data_020fe460, s32 *, 0));
    M2C_FIELD(&data_020fe460, s32 *, 0)    = 0;
    M2C_FIELD(&data_020fe460, s32 *, 0x10) = 0;
}
