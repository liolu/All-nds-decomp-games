#include "m2c.h"

M2C_UNK func_020c565c();                     /* extern */
M2C_UNK func_02105848();                     /* extern */
M2C_UNK func_02105858();                            /* extern */
s32 func_0210a3e8();                                /* extern */
s32 func_0210c0b4();                                /* extern */
extern void *data_02153838;
extern s32 data_0227ee90;
extern s32 data_02280684;
extern M2C_UNK data_02280690;

s32 func_0210bf68(void) {
    s32 temp_r0;

    if (data_02280684 == 0) {
        data_02280684 = data_0227ee90;
    }
    if (func_0210c0b4() == -0x1A) {
        do {
            func_020c565c(0x64);
        } while (func_0210c0b4() == -0x1A);
    }
    temp_r0 = func_0210a3e8();
    if (temp_r0 >= 0) {
        func_02105858();
        func_02105848(0);
        if (M2C_FIELD(data_02153838, s32 *, 0x28) == 0) {
            M2C_FIELD(data_02153838, M2C_UNK(**)(s32), 0x1C)(M2C_FIELD(&data_02280690, s32 *, 0x1C));
        }
        data_02153838 = NULL;
    }
    return temp_r0;
}
