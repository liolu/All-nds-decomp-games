/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202d72c();           /* extern */
M2C_UNK func_02033db8();           /* extern */
M2C_UNK func_02033df0();                      /* extern */
extern M2C_UNK data_021621dc;

void func_02033ee8(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0202d72c(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0202d72c(&data_021621dc, arg0);
    M2C_FIELD(arg0, s8 *, 0x39) = arg1;
    if (temp_r4 != NULL) {
        func_02033db8(temp_r4, arg0);
    }
    func_02033df0(arg0);
}
