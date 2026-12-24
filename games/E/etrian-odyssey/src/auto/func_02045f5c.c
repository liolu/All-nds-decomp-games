#include "m2c.h"

M2C_UNK func_02016cec(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02016d2c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02035930(M2C_UNK);                     /* extern */
M2C_UNK func_020397a4();                            /* extern */
void *func_0205960c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_020aa4f4(void *, M2C_UNK);             /* extern */
M2C_UNK func_020aa978(void *);                      /* extern */
extern M2C_UNK func_02045ff8;
extern M2C_UNK func_02046074;
extern M2C_UNK func_02046084;

void func_02045f5c(void) {
    void *temp_r0;

    temp_r0 = func_0205960c(&func_02045ff8, &func_02046074, 0, &func_02046084, 0x24, 0);
    if (temp_r0 != NULL) {
        func_020aa4f4(temp_r0 + 0x10, 2);
        func_020aa978(temp_r0 + 0x10);
        M2C_FIELD(temp_r0, s32 *, 0)  = 0;
        M2C_FIELD(temp_r0, s32 *, 4)  = 0;
        M2C_FIELD(temp_r0, s32 *, 8)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0xC) = 0;
        func_02035930(2);
        func_02016cec(0, 3);
        func_02016d2c(2, 0, 0x1F);
    }
    func_020397a4();
}
