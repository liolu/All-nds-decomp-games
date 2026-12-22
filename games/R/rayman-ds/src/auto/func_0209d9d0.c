/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0209b5b8();                         /* extern */
extern s32 data_020e1744;

void func_0209d9d0(void *arg0) {
    M2C_UNK (*temp_r1)(s32);

    data_020e1744 = 1;
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_0209b5b8(M2C_FIELD(arg0, s32 *, 0x24));
    }
    temp_r1 = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x3C);
    if (temp_r1 != NULL) {
        temp_r1(M2C_FIELD(arg0, s32 *, 0x40));
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    data_020e1744             = 0;
}
