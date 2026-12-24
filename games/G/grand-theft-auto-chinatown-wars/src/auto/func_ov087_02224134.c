/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020a74f0();                             /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b40d4();                    /* extern */
s32 func_020be194(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov087_0222bed8;

void func_ov087_02224134(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];

    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a74f0(arg0 + 0x38) == 0)) {
        func_02001c44(sp1C);
        func_020a6cf8(sp10, &data_021ec67c);
        if (func_020be194(&data_021ebfe9, sp10, 0, sp1C, spC, 0, 0) != 0) {
            func_020a6d30(arg0 + 0x38, sp1C, 0, 0);
            func_020b40d4(arg0 + 0x38, (*(s32 *) spC));
            func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222bed8));
        }
    }
}
