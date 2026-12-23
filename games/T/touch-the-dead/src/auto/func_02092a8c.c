/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02088c70(); /* extern */
M2C_UNK func_02088eec();                      /* extern */
s32 func_0208a024();                                /* extern */
M2C_UNK func_0208a038();                         /* extern */
M2C_UNK func_02092afc();                      /* extern */
extern void *data_020daec0;
extern M2C_UNK func_020929c0;

void func_02092a8c(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r6 = func_0208a024();
    if (data_020daec0 == NULL) {
        data_020daec0 = arg0;
        func_02092afc(arg0 + 0xC4);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        temp_r4                      = (arg1 - 0xE4) & ~3;
        func_02088c70(arg0, &func_020929c0, arg0, arg0 + 0xE4 + temp_r4, temp_r4, 0);
        func_02088eec(arg0);
    }
    func_0208a038(temp_r6);
}
