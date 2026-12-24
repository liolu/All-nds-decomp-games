#include "m2c.h"

M2C_UNK func_02054fbc(M2C_UNK *, void *);           /* extern */
M2C_UNK func_02058c88(M2C_UNK *, void *);           /* extern */
M2C_UNK func_0205a568(s32, void *);                 /* extern */
M2C_UNK func_0205ff44(M2C_UNK *, void *);           /* extern */
M2C_UNK func_02067534(M2C_UNK *, void *);           /* extern */
M2C_UNK func_0206b6dc(s32, void *);                 /* extern */
M2C_UNK func_0206bb7c(s32, void *);                 /* extern */
M2C_UNK func_020a1934(M2C_UNK *, void *);           /* extern */
M2C_UNK func_020a4bec(void *);                      /* extern */
void *func_020a4c00(void *, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_020a4d18(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_020bfc1c;
extern M2C_UNK data_020c3b24;
extern M2C_UNK data_020c3f54;
extern M2C_UNK data_020c4328;
extern M2C_UNK data_020d6048;
extern M2C_UNK data_020d6218;

void func_0206f69c(void *arg0) {
    void *temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_020d6048, void **, 0);
    func_020a4bec(temp_r4);
    func_020a4d18(temp_r4, 2);
    temp_r0 = func_020a4c00(temp_r4, 0xC, 1);
    if (temp_r0 == NULL) {
        M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x10) | 0xC);
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0) = 0x53494D4D;
    M2C_FIELD(temp_r0, s32 *, 4) = 0xC;
    M2C_FIELD(temp_r0, s32 *, 8) = 7;
    func_020a1934(&data_020d6218, temp_r4);
    func_02054fbc(&data_020bfc1c, temp_r4);
    func_0206b6dc(M2C_FIELD(&data_020d6048, s32 *, 4), temp_r4);
    func_0206bb7c(M2C_FIELD(arg0, s32 *, 0xC), temp_r4);
    func_02058c88(&data_020c3b24, temp_r4);
    func_0205ff44(&data_020c3f54, temp_r4);
    func_02067534(&data_020c4328, temp_r4);
    func_0205a568(M2C_FIELD(arg0, s32 *, 0x214), temp_r4);
}
