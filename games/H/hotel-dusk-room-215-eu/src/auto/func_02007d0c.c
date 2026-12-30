#include "m2c.h"

s32 func_0200523c(); /* extern */
M2C_UNK func_02005348();          /* extern */
M2C_UNK func_0209bc14();              /* extern */
s32 func_020c9454();                        /* extern */
extern M2C_UNK data_020ea3d8;
extern M2C_UNK data_02100d58;

void func_02007d0c(void) {
    s32 temp_r0;
    s32 temp_r4;

    func_02005348(&data_02100d58, 0);
    temp_r0 = func_020c9454(0, 0);
    temp_r4 = func_0200523c(&data_02100d58, 0, temp_r0, 0, 1);
    func_0209bc14(&data_020ea3d8, temp_r0);
    func_020c9454(temp_r4, temp_r0);
    func_02005348(&data_02100d58, 9);
}
