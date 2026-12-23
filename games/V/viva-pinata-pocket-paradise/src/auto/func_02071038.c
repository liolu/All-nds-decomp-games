/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02051c6c();                         /* extern */
M2C_UNK func_02071acc();                   /* extern */
extern M2C_UNK data_020c4804;
extern M2C_UNK data_020c49f4;
extern M2C_UNK data_020c4a74;
extern M2C_UNK data_020c4c74;

void func_02071038(void) {
    if (M2C_FIELD(&data_020c49f4, s32 *, 0x34) != 0) {
        func_02071acc(&data_020c4804);
        func_02051c6c(M2C_FIELD(&data_020c49f4, s32 *, 0x34));
        M2C_FIELD(&data_020c49f4, s32 *, 0x34) = 0;
    }
    if (M2C_FIELD(&data_020c49f4, s32 *, 0x3C) != 0) {
        func_02051c6c();
        M2C_FIELD(&data_020c49f4, s32 *, 0x3C) = 0;
    }
    M2C_FIELD(&data_020c49f4, s32 *, 0x38) = 0;
    if (M2C_FIELD(&data_020c4c74, s32 *, 0x24) != 0) {
        func_02071acc(&data_020c4a74);
        func_02051c6c(M2C_FIELD(&data_020c4c74, s32 *, 0x24));
        M2C_FIELD(&data_020c4c74, s32 *, 0x24) = 0;
    }
    if (M2C_FIELD(&data_020c4c74, s32 *, 0x2C) != 0) {
        func_02051c6c();
        M2C_FIELD(&data_020c4c74, s32 *, 0x2C) = 0;
    }
    M2C_FIELD(&data_020c4c74, s32 *, 0x28) = 0;
}
