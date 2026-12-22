/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b8860();                /* extern */
extern void *data_021090d0;
extern s32 data_02109eec;
extern s8 data_02109f68;
extern s32 data_02109f6c;

void func_020c2f50(void) {
    data_02109f6c                          = 0x50;
    data_02109f68                          = 1;
    M2C_FIELD(data_021090d0, s32 *, 0x6DC) = 1;
    M2C_FIELD(data_021090d0, s32 *, 0x6E0) = 0;
    M2C_FIELD(data_021090d0, s32 *, 0x6E4) = 1;
    func_020b8860(data_02109eec, 3);
}
