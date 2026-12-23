/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020ebaec();         /* extern */
extern s32 data_02147bb4;
extern M2C_UNK data_02148d34;
extern M2C_UNK data_02148d68;

void func_020dbf90(void) {
    data_02147bb4                          = 1;
    M2C_FIELD(&data_02148d34, s32 *, 0x2C) = (s32) (M2C_FIELD(&data_02148d34, s32 *, 0x2C) + 1);
    func_020ebaec(&data_02148d68, 0, 0);
}
