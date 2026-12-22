/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d6f8c();  /* extern */
s32 func_020d7724();                                /* extern */
s32 func_020d7734();                                /* extern */
s32 func_020d92b0();                  /* extern */
s32 func_020da318();                    /* extern */
extern M2C_UNK data_02111690;

void func_02077b20(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020da318(func_020d92b0(M2C_FIELD(arg0, s32 *, 0x18), &data_02111690), 0);
    if ((arg1 == 2) || (arg1 == 0)) {
        func_020d6f8c(func_020d7734(), temp_r4 + 0x1D4, 0xEA, 6);
        func_020d6f8c(func_020d7734(), temp_r4 + 0x1F4, 0xFA, 6);
    }
    if ((u32) (arg1 - 1) > 1U) {
        return;
    }
    func_020d6f8c(func_020d7724(), temp_r4 + 0x1D4, 0xEA, 6);
    func_020d6f8c(func_020d7724(), temp_r4 + 0x1F4, 0xFA, 6);
}
