/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020084d8();                      /* extern */
M2C_UNK func_02020058();                      /* extern */
M2C_UNK func_02021b98();                      /* extern */
M2C_UNK func_0202223c();                      /* extern */
M2C_UNK func_02029ba4();                            /* extern */
M2C_UNK func_02029bb0();                      /* extern */
M2C_UNK func_02029de4();                         /* extern */
M2C_UNK func_0202a56c();                      /* extern */
extern M2C_UNK data_02056534;

void *func_0201f384(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;
    void *temp_r5_4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02056534;
    func_02029de4(M2C_FIELD(arg0, s32 *, 0xF40));
    temp_r5 = M2C_FIELD(arg0, void **, 0x28);
    func_020084d8(temp_r5 + 0x18);
    M2C_FIELD(temp_r5, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x14) & ~0x10000);
    temp_r5_2                       = M2C_FIELD(arg0, void **, 0x28);
    func_020084d8(temp_r5_2 + 0x30);
    M2C_FIELD(temp_r5_2, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r5_2, s32 *, 0x14) & ~0x20000);
    func_02020058(arg0);
    temp_r5_3 = M2C_FIELD(arg0, void **, 0x28);
    if ((temp_r5_3 != NULL) && (temp_r5_3 != NULL)) {
        func_02021b98(temp_r5_3);
        func_02029bb0(temp_r5_3);
    }
    temp_r5_4 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r5_4 != NULL) {
        func_0202223c(temp_r5_4);
        func_02029bb0(temp_r5_4);
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        func_02029ba4();
    }
    func_0202a56c(arg0);
    func_02029bb0(arg0);
    return arg0;
}
