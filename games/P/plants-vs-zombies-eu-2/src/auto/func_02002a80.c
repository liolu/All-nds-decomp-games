/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200333c();                         /* extern */
M2C_UNK func_02006e14();                            /* extern */
extern s32 data_020e15e4;
extern M2C_UNK data_020fe460;

void func_02002a80(void) {
    if (data_020e15e4 != -1) {
        func_02006e14();
    }
    func_0200333c(M2C_FIELD(&data_020fe460, s32 *, 0xC));
    M2C_FIELD(&data_020fe460, s32 *, 0xC) = 0;
    M2C_FIELD(&data_020fe460, s32 *, 8)   = 0;
}
