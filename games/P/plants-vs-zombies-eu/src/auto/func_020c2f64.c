/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b8860();                /* extern */
extern void *data_021090f0;
extern s32 data_02109f0c;
extern s8 data_02109f88;
extern s32 data_02109f8c;

void func_020c2f64(void) {
    data_02109f8c                          = 0x50;
    data_02109f88                          = 1;
    M2C_FIELD(data_021090f0, s32 *, 0x6DC) = 1;
    M2C_FIELD(data_021090f0, s32 *, 0x6E0) = 0;
    M2C_FIELD(data_021090f0, s32 *, 0x6E4) = 1;
    func_020b8860(data_02109f0c, 3);
}
