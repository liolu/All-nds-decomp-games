#include "m2c.h"

M2C_UNK func_020c6590();                            /* extern */
s32 func_020e5c0c();                                /* extern */
M2C_UNK func_020e7e2c();                      /* extern */
M2C_UNK func_020ea814();                            /* extern */
M2C_UNK func_02103fe0();                      /* extern */
extern void *data_0227e34c;

void func_020e9c64(void *arg0, void *arg1) {
    data_0227e34c = arg0;
    func_020e7e2c(arg0 + 0xB00);
    M2C_FIELD(data_0227e34c, s16 *, 0x648) = 0;
    M2C_FIELD(data_0227e34c, s16 *, 0x64A) = 0;
    M2C_FIELD(data_0227e34c, s8 *, 0xA90)  = 1;
    M2C_FIELD(data_0227e34c, s8 *, 0xA91)  = 1;
    M2C_FIELD(data_0227e34c, s32 *, 0xA9C) = 0;
    func_020ea814();
    M2C_FIELD(data_0227e34c, s32 *, 0xAB4) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(data_0227e34c, s32 *, 0xAB8) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(data_0227e34c, s32 *, 0xABC) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(data_0227e34c, s32 *, 0xAC0) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(data_0227e34c, s32 *, 0xAC4) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(data_0227e34c, s32 *, 0xAC8) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(data_0227e34c, u8 *, 0xA92)  = (u8) M2C_FIELD(arg1, u8 *, 0x18);
    M2C_FIELD(data_0227e34c, s8 *, 0xACC)  = 2;
    func_020c6590();
    func_02103fe0(data_0227e34c + 0x64C);
    func_020c6590();
    M2C_FIELD(data_0227e34c, s32 *, 0xAA4) = func_020e5c0c();
}
