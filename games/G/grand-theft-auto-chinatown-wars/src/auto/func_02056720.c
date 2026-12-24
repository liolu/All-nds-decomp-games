/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020538d0();                            /* extern */
extern s32 data_027e02cc;

void func_02056720(void *arg0) {
    func_020538d0();
    if (M2C_FIELD(arg0, u8 *, 0xD4) == 0) {
        M2C_FIELD(arg0, s8 *, 0xE0)  = 1;
        M2C_FIELD(arg0, s32 *, 0xDC) = (s32) data_027e02cc;
    }
}
