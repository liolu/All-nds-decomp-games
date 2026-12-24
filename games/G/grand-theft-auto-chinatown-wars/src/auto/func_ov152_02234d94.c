/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020088d4();         /* extern */
extern M2C_UNK data_02178a30;

void func_ov152_02234d94(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
        func_020088d4(&data_02178a30, 1, 1);
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
        func_020088d4(&data_02178a30, 1, 2);
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
}
