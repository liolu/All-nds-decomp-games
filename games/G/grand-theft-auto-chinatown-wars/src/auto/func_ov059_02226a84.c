/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_ov059_02226298();                   /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov059_02229b10;

void func_ov059_02226a84(s32 arg0) {
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    if ((func_020a74d8(arg0 + 0x5C) != 0) && (func_020a6f30(arg0 + 0x5C) != 0)) {
        func_020b8618(arg0 + 0x5C, 1);
    }
    func_ov059_02226298(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov059_02229b10));
}
