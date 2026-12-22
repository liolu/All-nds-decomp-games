/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02026abc(); /* extern */
extern M2C_UNK data_020d160c;
extern M2C_UNK data_020d1624;
extern M2C_UNK *data_020f5448;
extern s32 data_020f5450;
extern M2C_UNK data_020f546c;
extern M2C_UNK func_0203bb5c;

M2C_UNK **func_0203bb10(void) {
    if (!(data_020f5450 & 1)) {
        data_020f5448 = &data_020d160c;
        data_020f5448 = &data_020d1624;
        func_02026abc(&data_020f5448, &func_0203bb5c, &data_020f546c);
        data_020f5450 |= 1;
    }
    return &data_020f5448;
}
