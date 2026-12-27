#include "m2c.h"

s32 func_020b5360();                       /* extern */
M2C_UNK func_020e8b00();                     /* extern */
M2C_UNK func_020e8b7c();                            /* extern */
extern M2C_UNK func_020e97d8;

void func_020e9844(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020e8b7c();
        func_020e8b00(0xA);
        return;
    }
    if (func_020b5360(&func_020e97d8) != 0) {
        func_020e8b7c();
        func_020e8b00(0xA);
        return;
    }
    func_020e8b00(1);
}
