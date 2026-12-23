/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0200b418();                           /* extern */
s32 func_02014b6c();         /* extern */
M2C_UNK func_0201806c();               /* extern */
extern M2C_UNK data_020b0650;

void func_020107a0(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r4;

    if (M2C_FIELD(M2C_FIELD(&data_020b0650, void **, 0x20), s32 *, 0x10) == 0) {
        temp_r4 = func_0200b418(arg1);
        temp_r0 = func_0200b418(arg2);
        func_0201806c(arg0, 1,
                      func_02014b6c(M2C_FIELD(temp_r4, s16 *, 0x122), M2C_FIELD(temp_r4, s16 *, 0x126),
                                    M2C_FIELD(temp_r0, s16 *, 0x122), M2C_FIELD(temp_r0, s16 *, 0x126), 0));
    }
}
