#include "m2c.h"

M2C_UNK func_02016cec(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02016d2c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02035930(M2C_UNK);                     /* extern */
M2C_UNK func_0204323c();                            /* extern */
void *func_0205960c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_020aa4f4(void *, M2C_UNK);             /* extern */
M2C_UNK func_020aa978(void *);                      /* extern */
extern M2C_UNK data_020f0788;
extern M2C_UNK func_02043194;
extern M2C_UNK func_02043210;
extern M2C_UNK func_02043220;

void func_020430b4(void) {
    void *temp_r0;

    M2C_FIELD(&data_020f0788, s32 *, 4) = 0;
    M2C_FIELD(&data_020f0788, s32 *, 0) = 0;
    func_0204323c();
    temp_r0 = func_0205960c(&func_02043194, &func_02043210, 0, &func_02043220, 0x24, 0);
    if (temp_r0 == NULL) {
        return;
    }
    func_020aa4f4(temp_r0 + 0x10, 7);
    func_020aa978(temp_r0 + 0x10);
    M2C_FIELD(temp_r0, s32 *, 0)  = 0;
    M2C_FIELD(temp_r0, s32 *, 4)  = 0;
    M2C_FIELD(temp_r0, s32 *, 8)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0xC) = 0;
    func_02035930(7);
    func_02016cec(0, 3);
    func_02016d2c(2, 0, 0x1F);
}
