/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020adb90();        /* extern */
M2C_UNK func_ov059_02226298();                /* extern */
s32 func_ov059_0222664c();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov059_02229768;
extern M2C_UNK data_ov059_02229770;

void func_ov059_02226b1c(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];

    if (func_ov059_0222664c() != 0) {
        M2C_FIELD(arg0, s32 *, 0xAA0) = 4;
        func_020ad9fc(&data_021ec67c, 0x64);
        func_ov059_02226298(arg0);
        func_020a8364(&data_021ec7a8, 0x4D7, 0, 0xD2, 1, 1, 1, 1);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov059_02229770));
        func_020ace18(&data_021ec67c, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov059_02229768));
        func_020adb90(&data_021ec67c, sp10);
        func_02002a58(sp10);
    }
}
