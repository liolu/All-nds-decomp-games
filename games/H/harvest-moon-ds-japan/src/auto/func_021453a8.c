/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02143874();                     /* extern */
M2C_UNK func_02143a04();          /* extern */
M2C_UNK func_02145304();                     /* extern */
extern u16 data_022c2354;
extern s32 data_022c2358;
extern M2C_UNK data_022c235c;
extern M2C_UNK func_02145320;

void func_021453a8(void) {
    if (data_022c2354 != 0) {
        return;
    }
    data_022c2354 = 1;
    func_02145304(0);
    M2C_FIELD(&data_022c235c, s32 *, 0) = 0;
    M2C_FIELD(&data_022c235c, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_02143a04(8, &func_02145320);
    func_02143874(8);
    data_022c2358 = 0;
}
