/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057160();                            /* extern */
extern M2C_UNK data_020bc27c;

void func_0206b67c(u32 arg0) {
    if ((u32) M2C_FIELD(&data_020bc27c, u32 *, 4) < arg0) {
        do {
            func_02057160();
        } while ((u32) M2C_FIELD(&data_020bc27c, u32 *, 4) < arg0);
    }
    M2C_FIELD(&data_020bc27c, u32 *, 4) = 0U;
}
