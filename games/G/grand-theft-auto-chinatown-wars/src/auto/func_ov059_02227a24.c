/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ace08();        /* extern */
s32 func_ov059_0222664c();                          /* extern */
M2C_UNK func_ov059_02226780();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov059_02229608;

void func_ov059_02227a24(s32 arg0) {
    s32 sp10[2];

    if (func_ov059_0222664c() != 0) {
        func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 1, 1, 1, 1);
        func_ov059_02226780(arg0);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov059_02229608));
        func_020ace08(&data_021ec67c, sp10);
        func_02002a58(sp10);
    }
}
