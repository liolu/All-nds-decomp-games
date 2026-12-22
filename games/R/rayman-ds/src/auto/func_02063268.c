/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020632fc();                /* extern */
M2C_UNK func_0207be1c();           /* extern */
extern s32 data_020c3d30;
extern s32 data_020c3d84;
extern s32 data_020c3d8c;
extern s32 data_020c3e50;

void func_02063268(void) {
    s32 temp_r0;
    s32 temp_r2;

    temp_r0       = (0x34 * func_020632fc(0, 1)) + data_020c3e50;
    data_020c3d84 = temp_r0;
    data_020c3d8c = data_020c3d30;
    func_0207be1c(temp_r0, data_020c3d30, 0x24);
    temp_r2       = data_020c3d8c + 0x24;
    data_020c3d8c = temp_r2;
    data_020c3d30 = temp_r2;
}
