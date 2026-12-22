/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02026abc(); /* extern */
extern M2C_UNK data_020d08b8;
extern M2C_UNK data_020d160c;
extern s32 data_020f543c;
extern M2C_UNK *data_020f5444;
extern M2C_UNK data_020f5454;
extern M2C_UNK func_0202c4a0;

M2C_UNK **func_0203bb70(void) {
    if (!(data_020f543c & 1)) {
        data_020f5444 = &data_020d160c;
        data_020f5444 = &data_020d08b8;
        func_02026abc(&data_020f5444, &func_0202c4a0, &data_020f5454);
        data_020f543c |= 1;
    }
    return &data_020f5444;
}
