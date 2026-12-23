/* compiler: 1.2/sp3  */
#include "m2c.h"

M2C_UNK func_0200580c(M2C_UNK *);                   /* extern */
M2C_UNK func_02005890(M2C_UNK *);                   /* extern */
M2C_UNK func_0204bc7c();                            /* extern */
extern u16 data_020b8258;
extern M2C_UNK data_020bd72c;

void func_02067304(void) {
    s32 var_r6;
    u16 temp_r5;

    var_r6  = 0;
    temp_r5 = data_020b8258;
    if ((s32) temp_r5 <= 0) {
        return;
    }
    do {
        func_0200580c(&data_020bd72c);
        func_0204bc7c();
        func_02005890(&data_020bd72c);
        var_r6 += 1;
    } while (var_r6 < (s32) temp_r5);
}
