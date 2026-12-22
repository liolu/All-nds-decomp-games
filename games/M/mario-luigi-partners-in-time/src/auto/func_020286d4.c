/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02028674();                            /* extern */
s32 func_02038e40();                                /* extern */
M2C_UNK func_02042594();                         /* extern */
extern s32 data_0205e31c;

s32 func_020286d4(void) {
    s32 temp_r0;

    if (data_0205e31c != -3) {
        func_02028674();
    }
    temp_r0       = func_02038e40();
    data_0205e31c = temp_r0;
    if (temp_r0 == -3) {
        return 0;
    }
    func_02042594((u16) temp_r0);
    return 1;
}
