#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
M2C_UNK func_02087f18();                            /* extern */
s32 func_020b5360();                             /* extern */
extern M2C_UNK data_0226ed20;

void func_02089790(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02087f18();
        func_02087eb4(0xA);
        return;
    }
    if (func_020b5360(M2C_FIELD(&data_0226ed20, s32 *, 4)) != 0) {
        func_02087f18();
        func_02087eb4(0xA);
        return;
    }
    func_02087eb4(1);
}
