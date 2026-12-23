/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02069430();                         /* extern */
void *func_ov003_02144870();                        /* extern */
M2C_UNK func_ov003_02144ce0();                      /* extern */
void *func_ov003_02146b54();                  /* extern */
extern s32 data_ov003_02166ad4;

void func_ov003_02144d5c(void) {
    void *temp_r5;

    temp_r5 = func_ov003_02144870();
    func_ov003_02144ce0();
    M2C_FIELD(temp_r5, s32 *, 0x130) = 0;
    func_02069430(M2C_FIELD(temp_r5, s32 *, 0x114));
    func_02069430(M2C_FIELD(func_ov003_02146b54(temp_r5), s32 *, 0x10));
    data_ov003_02166ad4 = 0;
}
