/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200185c();                             /* extern */
M2C_UNK func_0213a814();                            /* extern */
M2C_UNK func_0213a924();                      /* extern */
M2C_UNK func_0213af70();                         /* extern */
M2C_UNK func_0213af9c();                         /* extern */

void func_02016b0c(void *arg0) {
    u32 temp_r0;

    M2C_FIELD(arg0, s8 *, 0x20) = 0x5A;
    func_0213af70(1);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x24);
    switch (temp_r0) {
        case 1:
            func_0213af9c(0);
            break;
        case 2:
            func_0213af9c(1);
            break;
        case 3:
            func_0213af9c(2);
            break;
        case 4:
            func_0213af9c(3);
            break;
        default:
            func_0213af9c(1);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0) = func_0200185c(0x80);
    func_0213a814();
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xC)  = 0x80;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x105D;
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_0213a924(arg0 + 4);
}
