#include "m2c.h"

M2C_UNK func_02016cec(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02016d2c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02035930(M2C_UNK);                     /* extern */
M2C_UNK func_020395fc();                            /* extern */
M2C_UNK func_020396c4();                            /* extern */
M2C_UNK func_020397a4();                            /* extern */
void *func_0205960c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
s32 func_02059d8c();                                /* extern */
M2C_UNK func_020aa4f4(void *, M2C_UNK);             /* extern */
M2C_UNK func_020aa978(void *);                      /* extern */
extern M2C_UNK func_02085964;
extern M2C_UNK func_020859b0;
extern M2C_UNK func_020859c4;

void func_020858b0(void) {
    void *temp_r0;

    if (func_02059d8c() == 0xC) {
        func_020395fc();
        func_020396c4();
    }
    temp_r0 = func_0205960c(&func_02085964, &func_020859b0, 0, &func_020859c4, 0x28, 0);
    if (temp_r0 != NULL) {
        func_020aa4f4(temp_r0 + 0x14, 1);
        func_020aa978(temp_r0 + 0x14);
        M2C_FIELD(temp_r0, s32 *, 0)   = 0;
        M2C_FIELD(temp_r0, s32 *, 4)   = 0;
        M2C_FIELD(temp_r0, s32 *, 8)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x10) = 0;
        func_02035930(1);
        func_02016cec(0, 3);
        func_02016d2c(2, 0, 0x1F);
    }
    func_020397a4();
}
