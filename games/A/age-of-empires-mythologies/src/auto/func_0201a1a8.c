/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02019fb4();                   /* extern */
s32 func_0211c794();                       /* extern */
extern M2C_UNK data_0213ac74;
extern M2C_UNK data_0213ac88;
extern s32 data_02158234;
extern M2C_UNK data_02158580;

s32 func_0201a1a8(void) {
    s32 temp_r0;

    func_02019fb4(&data_0213ac74);
    temp_r0       = func_0211c794(&data_02158580);
    data_02158234 = temp_r0;
    if (temp_r0 == 0) {
        return 1;
    }
    func_02019fb4(&data_0213ac88);
    return 0;
}
