/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff9220();                         /* extern */
s32 func_01ff98a8();                                /* extern */
M2C_UNK func_01ffa308();                    /* extern */
M2C_UNK func_0206f8e0();                    /* extern */
M2C_UNK func_020bffe0();                /* extern */
extern s32 data_02109edc;

void func_020aaaec(void *arg0, s32 arg1, M2C_UNK arg2, s8 arg3) {
    if (M2C_FIELD(arg0, s32 *, 0x1D4) != arg1) {
        func_020bffe0(data_02109edc + 0x460, 0);
        M2C_FIELD(arg0, s32 *, 0x1D4) = arg1;
    }
    func_0206f8e0(M2C_FIELD(arg0, s32 *, 0x14C), arg1);
    func_01ffa308(func_01ff9220(arg2), 0x40400000);
    M2C_FIELD(arg0, s32 *, 0x170) = func_01ff98a8();
    M2C_FIELD(arg0, s8 *, 0x174)  = arg3;
}
