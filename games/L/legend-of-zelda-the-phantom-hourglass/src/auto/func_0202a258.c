#include "m2c.h"

M2C_UNK func_0202a210(); /* extern */
M2C_UNK func_0202a2e0();                            /* extern */
extern M2C_UNK *data_02057514;
extern M2C_UNK *data_02057518;
extern s16 data_02062d3c;
extern M2C_UNK func_0202a354;
extern M2C_UNK func_0202a4c4;

void func_0202a258(u32 arg0, s32 arg1) {
    if (arg0 <= 2U) {
        func_0202a210(4, 3, 2, 0, 1);
    } else {
        func_0202a210(4, 3, 0, 2, 1);
    }
    data_02062d3c = (s16) arg0;
    func_0202a2e0();
    if (arg1 == 0) {
        return;
    }
    data_02057514 = &func_0202a354;
    data_02057518 = &func_0202a4c4;
}
