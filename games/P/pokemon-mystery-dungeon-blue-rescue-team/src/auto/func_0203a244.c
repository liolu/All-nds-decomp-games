/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02002564();     /* extern */
s32 func_02002f88();                                /* extern */
M2C_UNK func_02007e20();   /* extern */
s32 func_02008504();                              /* extern */
void *func_02022188();              /* extern */
M2C_UNK func_0203a14c();                     /* extern */
extern void *data_020e055c;
extern M2C_UNK data_02133048;
extern M2C_UNK data_02133188;

s32 func_0203a244(s32 arg0, u8 arg1, s8 arg2) {
    void *temp_r0;

    temp_r0                             = func_02022188(0x254, 8);
    data_020e055c                       = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0x1B4)    = 0;
    M2C_FIELD(data_020e055c, s32 *, 0)  = arg0;
    M2C_FIELD(data_020e055c, u8 *, 0xF) = arg1;
    if (func_02008504(M2C_FIELD(data_020e055c, u8 *, 0xF)) != 0) {
        M2C_FIELD(data_020e055c, s8 *, 0xE) = arg2;
        M2C_FIELD(data_020e055c, s8 *, 0xC) = arg2;
    } else {
        M2C_FIELD(data_020e055c, s8 *, 0xE) = 0;
        M2C_FIELD(data_020e055c, s8 *, 0xC) = 1;
    }
    M2C_FIELD(data_020e055c, s8 *, 0xD)   = 1;
    M2C_FIELD(data_020e055c, s32 *, 0x10) = 0;
    M2C_FIELD(data_020e055c, s8 *, 0x14)  = 0;
    M2C_FIELD(data_020e055c, s8 *, 0x18)  = 1;
    func_02002564(&data_02133188, func_02002f88(), 6);
    func_02007e20(&data_02133048, data_020e055c + 0xD, data_020e055c + 0x10);
    func_0203a14c(0);
    return 1;
}
