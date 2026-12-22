#include "m2c.h"

M2C_UNK func_02007670();                   /* extern */
M2C_UNK func_02007690();                   /* extern */
extern s32 data_020a5b00;
extern M2C_UNK data_0229c338;
extern M2C_UNK data_0229c350;

void func_020065a8(void) {
    data_020a5b00 = 0;
    func_02007670(&data_0229c350);
    func_02007690(&data_0229c338);
}
