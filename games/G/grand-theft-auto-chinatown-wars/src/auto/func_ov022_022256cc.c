/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a8108(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020aa740();                   /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020b8ba8();           /* extern */
M2C_UNK func_020bf8b4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov022_0222a9b8;

void func_ov022_022256cc(void *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];

    if (func_020a74d8(arg0 + 0x70) != 0) {
        func_020a8364(&data_021ec7a8, 0x4DF, 0, 0xD2, 1, 1, 1, 1);
        func_020a6cf8(sp30, &data_021ec67c);
        func_020bf8b4(sp3C, &data_021ebfe9, sp30, 1, 0);
        func_020aa740(sp18);
        func_02001ff8(sp24, sp3C);
        func_020a8108(&data_021ec7a8, sp24, 0, 0x3C, 7, sp18);
        func_020aa800(sp18);
        M2C_FIELD(arg0, s32 *, 0x784) = 2;
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov022_0222a9b8));
        func_020b8ba8(arg0 + 0x70, sp10);
        func_02002a58(sp10);
    }
}
