#include "m2c.h"

M2C_UNK func_0202bb28();                      /* extern */
M2C_UNK func_0202c27c();              /* extern */
s32 func_0202cc6c();                                /* extern */
M2C_UNK func_0202cc80();                         /* extern */
extern M2C_UNK data_02101040;

void func_0202c0ec(void *arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r7;

    temp_r4 = func_0202cc6c();
    temp_r7 = M2C_FIELD(&data_02101040, void **, 4);
loop_1:
    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, void **, 8) = temp_r7;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
        func_0202c27c(temp_r7, arg0);
    } else if (temp_r0 == temp_r7) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    } else {
        M2C_FIELD(temp_r7, void **, 0x84) = arg0;
        func_0202bb28(arg0);
        M2C_FIELD(temp_r7, void **, 0x84) = NULL;
        goto loop_1;
    }
    func_0202cc80(temp_r4);
}
