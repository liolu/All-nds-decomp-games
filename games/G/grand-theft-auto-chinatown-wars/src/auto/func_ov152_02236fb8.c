/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020086e4(); /* extern */
s32 func_02008758(); /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_ov152_0223a780;
extern M2C_UNK data_ov152_0223a798;

void func_ov152_02236fb8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x8C) =
        func_02008758(&data_02178a30, 1, 1, &data_ov152_0223a780, &data_ov152_0223a798, 0x20, 0x20, 0);
    func_020086e4(&data_02178a30, 1, 1, 1, 1);
}
