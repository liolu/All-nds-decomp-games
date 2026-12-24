#include "m2c.h"

M2C_UNK func_02007688(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020151b8(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02016cb4(M2C_UNK);                     /* extern */
M2C_UNK func_02016d2c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02019798(M2C_UNK);                     /* extern */
s32 func_0201d9bc(M2C_UNK *);                       /* extern */
void *func_0205960c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
extern M2C_UNK data_020e1bc4;
extern void *data_020f2b98;
extern M2C_UNK func_02099570;
extern M2C_UNK func_0209971c;
extern M2C_UNK func_02099798;

void func_02099474(void) {
    void *temp_r0;

    func_02016d2c(1, 0, 0x1F);
    if (data_020f2b98 != NULL) {
        return;
    }
    temp_r0 = func_0205960c(&func_02099570, &func_0209971c, 0, &func_02099798, 0x14, 4);
    if (temp_r0 == NULL) {
        return;
    }
    data_020f2b98 = temp_r0;
    func_02007688(temp_r0, 0, 0x14);
    M2C_FIELD(temp_r0, s32 *, 0xC) = func_0201d9bc(&data_020e1bc4);
    func_02019798(0x9C);
    func_02019798(0x9D);
    M2C_FIELD(temp_r0, s32 *, 0x10) = 2;
    M2C_FIELD(temp_r0, s32 *, 0)    = 1;
    func_02016cb4(0);
    func_020151b8(0x17, 0);
}
