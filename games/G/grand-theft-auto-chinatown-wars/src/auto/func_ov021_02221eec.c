/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020af454();                      /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov021_02221eec(void *arg0) {
    void **temp_r0;

    func_020a841c(&data_021ec7a8);
    func_020af454(arg0);
    temp_r0 = *M2C_FIELD(arg0, void ****, 0x1C);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, u32), 8)(temp_r0, (u32) (M2C_FIELD(arg0, s32 *, 0x20) * 4) >> 2);
    }
}
