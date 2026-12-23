/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203eeec(); /* extern */
M2C_UNK func_0203f100();                      /* extern */
s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
M2C_UNK func_0204c774();                      /* extern */
extern void *data_020cbd20;
extern M2C_UNK func_0204c638;

void func_0204c704(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r6 = func_0203ffe0();
    if (data_020cbd20 == NULL) {
        data_020cbd20 = arg0;
        func_0204c774(arg0 + 0xC4);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        temp_r4                      = (arg1 - 0xE4) & ~3;
        func_0203eeec(arg0, &func_0204c638, arg0, arg0 + 0xE4 + temp_r4, temp_r4, 0);
        func_0203f100(arg0);
    }
    func_0203fff4(temp_r6);
}
