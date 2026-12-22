/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02014974();                     /* extern */
M2C_UNK func_0201f8fc();             /* extern */
M2C_UNK func_0201f9e0(); /* extern */
s32 func_0203a32c();                         /* extern */
M2C_UNK func_020454dc();   /* extern */
M2C_UNK func_02045504();   /* extern */
s32 func_02049d8c();   /* extern */
extern M2C_UNK data_0210ec9c;
extern M2C_UNK data_0215df54;

void func_0201387c(void *arg0, s32 arg1, void *arg2) {
    s32 var_r6;
    void *temp_r5;

    func_02045504(2, 0, 1);
    M2C_FIELD(&data_0210ec9c, s32 *, 8)    = arg1;
    M2C_FIELD(&data_0210ec9c, s32 *, 0x24) = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(&data_0210ec9c, s32 *, 0x28) = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(&data_0210ec9c, s32 *, 0x2C) = (s32) M2C_FIELD(arg2, s32 *, 8);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 8) == 0) {
        var_r6 = func_0203a32c(0x20);
        if (var_r6 != 0) {
            temp_r5 = func_02014974(&data_0215df54);
            var_r6  = func_02049d8c(var_r6, &data_0210ec9c, M2C_FIELD(temp_r5, s32 *, 0x38),
                                    M2C_FIELD(func_02014974(&data_0215df54), s32 *, 0x2C), 1);
        }
        func_0201f9e0(arg0 + 0x14, 1, var_r6, 1, 0);
    }
    func_0201f8fc(arg0 + 0x14, 1);
    func_020454dc(2, 1, 1);
}
