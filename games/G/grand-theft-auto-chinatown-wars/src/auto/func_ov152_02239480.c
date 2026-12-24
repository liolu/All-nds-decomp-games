/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053888();                            /* extern */
M2C_UNK func_ov152_02239504();      /* extern */

void func_ov152_02239480(void *arg0, void *arg1) {
    func_02053888();
    if (M2C_FIELD(arg0, u8 *, 0x218) != 0) {
        M2C_FIELD(arg0, s8 *, 0x21A) = 1;
        func_ov152_02239504(arg0, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC));
    }
    if (M2C_FIELD(arg0, u8 *, 0x21D) != 0) {
        M2C_FIELD(arg0, u8 *, 0x21D) = 0U;
    }
    if (M2C_FIELD(arg0, s32 *, 0x220) != 0) {
        M2C_FIELD(arg0, s32 *, 0x220) = 1;
    }
}
