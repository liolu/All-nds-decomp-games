/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020086e4(); /* extern */
s32 func_02008758(); /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_ov152_0223a70c;
extern M2C_UNK data_ov152_0223a720;

void func_ov152_022367b8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x90) =
        func_02008758(&data_02178a30, 1, 2, &data_ov152_0223a70c, &data_ov152_0223a720, 0x20, 0x20, 0);
    func_020086e4(&data_02178a30, 1, 2, 1, 1);
}
