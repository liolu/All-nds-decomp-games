/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_020087cc(M2C_UNK);                       /* extern */
M2C_UNK func_02008b38();                            /* extern */
M2C_UNK func_02008bdc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, void *, s32); /* extern */
M2C_UNK func_020aaea0();                            /* extern */
extern M2C_UNK data_020cd178;
extern M2C_UNK data_020cd184;
extern M2C_UNK data_020cd190;
extern s8 data_020d5408;
extern M2C_UNK func_02006e2c;
extern M2C_UNK func_02006fb8;
extern M2C_UNK func_02007030;
extern M2C_UNK func_020070a4;

void func_02007508(s32 arg0, s32 arg1, s8 arg2, s8 arg3) {
    s32 var_r7;
    void *temp_r0;

    var_r7  = arg1;
    temp_r0 = func_020087cc(4);
    if (temp_r0 == NULL) {
        func_020aaea0();
    }
    if (var_r7 < -0x10) {
        var_r7 = -0x10;
    }
    if (var_r7 > 0x10) {
        var_r7 = 0x10;
    }
    M2C_FIELD(temp_r0, s8 *, 0) = (s8) var_r7;
    M2C_FIELD(temp_r0, s8 *, 1) = arg3;
    M2C_FIELD(temp_r0, s8 *, 2) = arg2;
    M2C_FIELD(temp_r0, s8 *, 3) = 0;
    switch (arg0) {                                 /* irregular */
        case 1:
            func_02008bdc(&data_020cd178, 0, 0x50, &func_020070a4, &func_02006e2c, temp_r0, 0);
            func_02008b38();
            break;
        case 2:
            func_02008bdc(&data_020cd184, 0, 0x50, &func_02007030, &func_02006e2c, temp_r0, 0);
            func_02008b38();
            break;
        case 3:
            func_02008bdc(&data_020cd190, 0, 0x50, &func_02006fb8, &func_02006e2c, temp_r0, 0);
            func_02008b38();
            break;
        default:
            func_020aaea0();
            break;
    }
    data_020d5408 = 1;
}
