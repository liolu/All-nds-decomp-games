/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
u32 *func_02022188();               /* extern */
M2C_UNK func_02031460();                     /* extern */
extern u32 *data_020e0524;

s32 func_02031528(u32 arg0, s32 arg1) {
    u32 *temp_r0;
    u32 temp_r0_2;

    func_02017d34();
    func_02015f40(0, 1, 1);
    temp_r0                            = func_02022188(0x70, 8);
    data_020e0524                      = temp_r0;
    *temp_r0                           = arg0;
    M2C_FIELD(data_020e0524, s32 *, 8) = arg1;
    temp_r0_2                          = M2C_FIELD(data_020e0524, u32 *, 0);
    switch (temp_r0_2) {
        default:
            break;
        case 0:
            M2C_FIELD(data_020e0524, s32 *, 4) = 0;
            break;
        case 1:
            M2C_FIELD(data_020e0524, s32 *, 4) = 1;
            break;
        case 2:
            M2C_FIELD(data_020e0524, s32 *, 4) = 2;
            break;
        case 3:
            M2C_FIELD(data_020e0524, s32 *, 4) = 3;
            break;
    }
    func_02031460(0);
    return 1;
}
