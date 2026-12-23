/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b8c();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_02014850();               /* extern */
s32 func_02024c10();                                /* extern */
M2C_UNK func_02024d78();              /* extern */
M2C_UNK *func_02024de4();                        /* extern */
M2C_UNK func_0202534c();          /* extern */
extern M2C_UNK data_02101f5c;
extern M2C_UNK data_021020ea;

void func_02024278(void) {
    if (func_02024c10() & 1) {
        if ((M2C_FIELD(&data_02101f5c, s32 *, 0x34) == 0) && (M2C_FIELD(&data_02101f5c, s32 *, 4) != 0)) {
            func_02011b48();
            func_02011b8c();
            func_02014850(func_02014720(), 1, 2);
            if (M2C_FIELD(&data_02101f5c, s32 *, 0x44) != 0) {
                func_02024d78(M2C_FIELD(&data_02101f5c, s32 *, 4), func_02024de4(M2C_FIELD(&data_02101f5c, s32 *, 0x3C)));
            } else {
                func_02024d78(M2C_FIELD(&data_02101f5c, s32 *, 4), &data_021020ea);
            }
            func_0202534c(M2C_FIELD(&data_02101f5c, s32 *, 4), 8, 3, 4);
            M2C_FIELD(&data_02101f5c, s32 *, 0x48) = 6;
        }
        M2C_FIELD(&data_02101f5c, s32 *, 0x34) = 1;
    }
}
