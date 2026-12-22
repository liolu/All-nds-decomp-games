/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02026abc(); /* extern */
extern M2C_UNK data_020d0714;
extern M2C_UNK data_020d160c;
extern M2C_UNK *data_020f5440;
extern s32 data_020f544c;
extern M2C_UNK data_020f5460;
extern M2C_UNK func_02029b68;

M2C_UNK **func_0203bac4(void) {
    if (!(data_020f544c & 1)) {
        data_020f5440 = &data_020d160c;
        data_020f5440 = &data_020d0714;
        func_02026abc(&data_020f5440, &func_02029b68, &data_020f5460);
        data_020f544c |= 1;
    }
    return &data_020f5440;
}
