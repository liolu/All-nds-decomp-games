#include "m2c.h"

M2C_UNK func_020f6398();       /* extern */
M2C_UNK func_020fae2c();                            /* extern */
M2C_UNK func_02101454();                            /* extern */
void *func_02102ef4();                              /* extern */
M2C_UNK func_02102f04();                     /* extern */
M2C_UNK func_0211eaec();                         /* extern */
extern M2C_UNK data_0227e67c;

void func_020fd4f8(void) {
    if (func_02102ef4() == NULL) {
        return;
    }
    if (M2C_FIELD(func_02102ef4(), s32 *, 0xE4) != 0) {
        if (M2C_FIELD(&data_0227e67c, s32 *, 0x18) != 0) {
            M2C_FIELD(&data_0227e67c, s32 *, 0x14) = 1;
        } else {
            func_0211eaec(M2C_FIELD(func_02102ef4(), s32 *, 0xE4));
            M2C_FIELD(func_02102ef4(), s32 *, 0xE4) = 0;
        }
    }
    func_020fae2c();
    func_02102f04(0);
    if (M2C_FIELD(&data_0227e67c, s32 *, 8) != 0) {
        func_020f6398(4, M2C_FIELD(&data_0227e67c, s32 *, 8), 0);
        M2C_FIELD(&data_0227e67c, s32 *, 8) = 0;
    }
    func_02101454();
    M2C_FIELD(func_02102ef4(), s8 *, 0x18) = 1;
}
