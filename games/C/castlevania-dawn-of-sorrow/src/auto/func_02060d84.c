/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205eb00();                     /* extern */
M2C_UNK func_0205ec90();          /* extern */
M2C_UNK func_02060c30();                     /* extern */
extern u16 data_0219abc0;
extern s32 data_0219abc4;
extern M2C_UNK data_0219abc8;
extern M2C_UNK func_02060cfc;

void func_02060d84(void) {
    if (data_0219abc0 != 0) {
        return;
    }
    data_0219abc0 = 1;
    func_02060c30(0);
    M2C_FIELD(&data_0219abc8, s32 *, 0) = 0;
    M2C_FIELD(&data_0219abc8, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_0205ec90(8, &func_02060cfc);
    func_0205eb00(8);
    data_0219abc4 = 0;
}
