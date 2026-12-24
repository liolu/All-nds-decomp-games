#include "m2c.h"

M2C_UNK func_02007688(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02016cb4();                            /* extern */
M2C_UNK func_02016d2c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_0201d9bc(M2C_UNK *);                       /* extern */
M2C_UNK func_02055ae4(M2C_UNK);                     /* extern */
void *func_0205960c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
extern M2C_UNK data_020e5294;
extern void *data_020f2ea4;
extern M2C_UNK func_020baf34;
extern M2C_UNK func_020bb038;
extern M2C_UNK func_020bb03c;

void func_020bae60(void) {
    void *temp_r0;

    func_02016d2c(1, 0, 0x1F);
    if (data_020f2ea4 != NULL) {
        return;
    }
    temp_r0 = func_0205960c(&func_020baf34, &func_020bb038, 0, &func_020bb03c, 8, 4);
    if (temp_r0 == NULL) {
        return;
    }
    data_020f2ea4 = temp_r0;
    func_02007688(temp_r0, 0, 8);
    M2C_FIELD(temp_r0, s32 *, 4) = func_0201d9bc(&data_020e5294);
    M2C_FIELD(temp_r0, s32 *, 0) = 0;
    func_02016cb4();
    func_02055ae4(1);
}
