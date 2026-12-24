/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202ac30();                    /* extern */
M2C_UNK func_0202b014();      /* extern */
s32 func_0202b024(); /* extern */
M2C_UNK func_0202c03c();                /* extern */
M2C_UNK **func_0202f368();                          /* extern */
M2C_UNK func_0203773c();                     /* extern */
s32 func_0206d7c8();                                /* extern */
extern M2C_UNK data_020b8562;
extern M2C_UNK data_020b8564;
extern s32 data_0210e7d4;
extern M2C_UNK data_0210e8a0;
extern M2C_UNK data_0210e98c;
extern M2C_UNK func_02043ba4;
extern M2C_UNK func_020444b8;

void func_020445d8(void) {
    M2C_UNK **temp_r4;
    s32 temp_lr;
    s32 temp_r0;

    temp_r4 = func_0202f368();
    if (func_0202ac30(M2C_FIELD(&data_0210e8a0, s32 *, 0x78), 0) != 0) {
        func_0202c03c(M2C_FIELD(&data_0210e8a0, s32 *, 0x78), 0xF);
        func_0203773c(2);
        *temp_r4 = &func_02043ba4;
        return;
    }
    if (func_0206d7c8() != 0) {
        return;
    }
    temp_r0                                = func_0202b024(1, &data_0210e98c, -1, 0, 0);
    temp_lr                                = data_0210e7d4 * 0xA;
    M2C_FIELD(&data_0210e8a0, s32 *, 0x7C) = temp_r0;
    func_0202b014(temp_r0, *(s16 *) ((s8 *) &data_020b8562 + temp_lr), *(s16 *) ((s8 *) &data_020b8564 + temp_lr), 0x22);
    *temp_r4 = &func_020444b8;
}
