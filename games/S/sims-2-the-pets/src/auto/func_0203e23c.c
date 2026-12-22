/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_01ff9c60();                       /* extern */
M2C_UNK func_020bcdcc();                            /* extern */
M2C_UNK func_020cd220();                         /* extern */
M2C_UNK func_020cf000();                   /* extern */
M2C_UNK func_020d0d10();                            /* extern */
M2C_UNK func_020d0f84();                            /* extern */
M2C_UNK func_020d2d48();                    /* extern */
s32 func_020d31f8();                                /* extern */
s32 func_020d3208();                                /* extern */
M2C_UNK func_020d5ee0();                      /* extern */
extern s32 data_0213f84c;
extern M2C_UNK data_0213f860;

void func_0203e23c(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    do {

    } while (func_01ff9c60(&data_0213f860) != 0);
    func_020bcdcc();
    func_020cf000(&data_0213f860);
    func_020cd220(data_0213f84c);
    func_020d0f84();
    func_020d0d10();
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r5 != 0) {
        func_020d2d48(func_020d3208(), temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    temp_r5_2                   = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r5_2 != 0) {
        func_020d2d48(func_020d31f8(), temp_r5_2);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    temp_r5_3                    = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r5_3 != 0) {
        func_020d2d48(func_020d3208(), temp_r5_3);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_020d5ee0(arg0 + 0x1C);
}
