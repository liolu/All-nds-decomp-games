/* compiler: dsi/1.2 */
#include "m2c.h"

extern void *data_ov003_022a9a3c;
extern M2C_UNK data_ov003_022acf88;
extern s32 data_ov003_022ad380;
extern s32 data_ov003_022ad39c;
extern s32 data_ov003_022ad3c0;
extern M2C_UNK data_ov003_022ad3e0;

void func_ov003_02279fe8(void) {
    data_ov003_022ad3c0                       = M2C_FIELD(data_ov003_022a9a3c, s32 *, 4);
    data_ov003_022ad380                       = M2C_FIELD(data_ov003_022a9a3c, s32 *, 8);
    data_ov003_022ad39c                       = M2C_FIELD(data_ov003_022a9a3c, s32 *, 0xC);
    M2C_FIELD(&data_ov003_022ad3e0, s32 *, 0) = (s32) M2C_FIELD(data_ov003_022a9a3c, s32 *, 0x10);
    M2C_FIELD(&data_ov003_022ad3e0, s32 *, 4) = (s32) M2C_FIELD(data_ov003_022a9a3c, s32 *, 0x14);
    M2C_FIELD(&data_ov003_022acf88, s32 *, 8) = (s32) (M2C_FIELD(&data_ov003_022acf88, s32 *, 8) | 2);
}
