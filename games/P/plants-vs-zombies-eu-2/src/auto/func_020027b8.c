/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020036c8();                         /* extern */
M2C_UNK func_02006e14();                            /* extern */
extern s32 data_020e15e4;
extern M2C_UNK data_020fe444;

void func_020027b8(void) {
    if (data_020e15e4 != -1) {
        func_02006e14();
    }
    func_020036c8(M2C_FIELD(&data_020fe444, s32 *, 0x18));
    M2C_FIELD(&data_020fe444, s32 *, 0x18) = 0;
}
