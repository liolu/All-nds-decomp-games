/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02032e8c();                         /* extern */
M2C_UNK func_0204e4b4();                            /* extern */
extern M2C_UNK data_0211b908;
extern void *data_021420d0;

void func_020a0254(void) {
    func_02032e8c(0x2854);
    func_02032e8c(M2C_FIELD(&data_0211b908, s32 *, 0));
    func_02032e8c(M2C_FIELD(&data_0211b908, s32 *, 4));
    if ((data_021420d0 != NULL) && (M2C_FIELD(data_021420d0, s32 *, 0x14) != 0)) {
        func_0204e4b4();
        M2C_FIELD(data_021420d0, s32 *, 0x14) = 0;
    }
    if (data_021420d0 == NULL) {
        return;
    }
    if (M2C_FIELD(data_021420d0, s32 *, 0x1C) == 0) {
        return;
    }
    func_0204e4b4();
    M2C_FIELD(data_021420d0, s32 *, 0x1C) = 0;
}
