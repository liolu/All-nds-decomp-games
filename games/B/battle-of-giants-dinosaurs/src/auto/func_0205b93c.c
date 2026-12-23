/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0205b4e0();                         /* extern */

void *func_0205b93c(u32 arg0) {
    u32 var_r4;

    var_r4 = arg0;
    do {
        func_0205b4e0(var_r4);
        var_r4 += 0x10;
    } while (var_r4 < (u32) (arg0 + 0x60));
    M2C_FIELD(arg0, s8 *, 0x78)  = 4;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    M2C_FIELD(arg0, s32 *, 0x68) = 2;
    M2C_FIELD(arg0, s32 *, 0x6C) = 3;
    M2C_FIELD(arg0, s32 *, 0x70) = 4;
    M2C_FIELD(arg0, s32 *, 0x74) = 5;
    return (void *) arg0;
}
