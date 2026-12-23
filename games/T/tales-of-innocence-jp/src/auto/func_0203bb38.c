/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b8c();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_02014850();               /* extern */
s32 func_02023bfc();                                /* extern */
M2C_UNK func_02024d78();                    /* extern */
M2C_UNK func_02024de8(); /* extern */
M2C_UNK func_0202534c();          /* extern */
s32 func_0203be8c();                                /* extern */
extern M2C_UNK data_02106a74;

void func_0203bb38(void) {
    if (func_0203be8c() & 1) {
        func_02011b48();
        func_02011b8c();
        func_02014850(func_02014720(), 1, 2);
        func_02024d78(M2C_FIELD(&data_02106a74, s32 *, 0x1C), func_02023bfc());
        func_02024de8(M2C_FIELD(&data_02106a74, s32 *, 0x1C), 2, 1, 0x1C, M2C_FIELD(&data_02106a74, s32 *, 0x14) + 3, 6);
        func_0202534c(M2C_FIELD(&data_02106a74, s32 *, 0x1C), 8, 3, 0x24);
        M2C_FIELD(&data_02106a74, s32 *, 0x20) = 6;
    }
}
