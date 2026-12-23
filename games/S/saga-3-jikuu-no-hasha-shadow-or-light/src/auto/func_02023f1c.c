/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020112d0();                   /* extern */
M2C_UNK func_020112e8();                   /* extern */
M2C_UNK func_02011684();                            /* extern */
M2C_UNK func_020240b0();                            /* extern */
M2C_UNK func_02024240();                            /* extern */
M2C_UNK func_02024ac8();                            /* extern */
extern M2C_UNK data_0213b840;
extern M2C_UNK data_0213b850;
extern M2C_UNK data_0213b860;
extern M2C_UNK func_02023fe8;
extern M2C_UNK func_02024010;

void func_02023f1c(void) {
    if (M2C_FIELD(&data_0213b840, s32 *, 0xC) == 0) {
        M2C_FIELD(&data_0213b840, s32 *, 0xC) = 1;
        func_02011684();
        M2C_FIELD(&data_0213b840, M2C_UNK **, 0x10) = &func_02023fe8;
        M2C_FIELD(&data_0213b840, s32 *, 0x14)      = 0;
        M2C_FIELD(&data_0213b840, M2C_UNK **, 0x20) = &func_02024010;
        M2C_FIELD(&data_0213b840, s32 *, 0x24)      = 0;
        func_020112d0(&data_0213b850);
        func_020112e8(&data_0213b860);
        func_020240b0();
        func_02024ac8();
        func_02024240();
        M2C_FIELD(&data_0213b840, s8 *, 0)  = -1;
        M2C_FIELD(&data_0213b840, s32 *, 4) = 1;
    }
}
