#include "m2c.h"

M2C_UNK func_02007688(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_0201d9bc(M2C_UNK *);                       /* extern */
void *func_0205960c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
extern M2C_UNK data_020e1c0c;
extern M2C_UNK data_020f2d38;
extern M2C_UNK func_0209a168;
extern M2C_UNK func_0209afe4;
extern M2C_UNK func_0209b0ec;

void func_0209b268(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    if (M2C_FIELD(&data_020f2d38, void **, 4) != NULL) {
        return;
    }
    temp_r0 = func_0205960c(&func_0209a168, &func_0209afe4, 0, &func_0209b0ec, 0xE0, 5);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(&data_020f2d38, s32 *, 0)   = 0;
    M2C_FIELD(&data_020f2d38, void **, 4) = temp_r0;
    func_02007688(temp_r0, 0, 0xE0);
    M2C_FIELD(temp_r0, s32 *, 0xDC) = 1;
    M2C_FIELD(temp_r0, s32 *, 0)    = arg0;
    M2C_FIELD(temp_r0, s32 *, 4)    = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x14) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x18) = 0x21;
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0xD8) = func_0201d9bc(&data_020e1c0c);
    M2C_FIELD(temp_r0, s32 *, 0xA0) = -1;
    switch (arg1) {                                 /* irregular */
        case 0:
            M2C_FIELD(temp_r0, s32 *, 0xDC) = 0;
            return;
        case 1:
            if (arg2 != 1) {
                M2C_FIELD(temp_r0, s32 *, 0xDC) = 0;
            }
            return;
    }
}
