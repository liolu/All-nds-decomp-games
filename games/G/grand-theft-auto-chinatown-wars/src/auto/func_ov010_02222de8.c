/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a8108(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020aa740();                   /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b8ba8();              /* extern */
M2C_UNK func_020bf858();    /* extern */
M2C_UNK func_020bf8b4(); /* extern */
s32 func_ov010_02221db8();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov010_02224358;
extern M2C_UNK data_ov010_02224360;

void func_ov010_02222de8(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];

    if (func_ov010_02221db8() != 0) {
        if ((func_020a74d8(arg0 + 0xB8) != 0) && (func_020a6f30(arg0 + 0xB8) != 0)) {
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov010_02224360));
            func_020b8ba8(arg0 + 0xB8, sp18);
            func_02002a58(sp18);
        }
        func_020a8364(&data_021ec7a8, 0x4D6, 0, 0x12C, 1, 1, 1, 1);
        func_020bf858(&data_021ebfe9, 0, 1, 0);
        func_020a6cf8(sp38, &data_021ec67c);
        func_020bf8b4(sp44, &data_021ebfe9, sp38, 1, 0);
        func_02001c54(arg0 + 0x174, sp44);
        func_020aa740(sp20);
        func_02001ff8(sp2C, arg0 + 0x174);
        func_020a8108(&data_021ec7a8, sp2C, 0, 0x4C7, 7, sp20);
        func_020aa800(sp20);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov010_02224358));
        func_020b61e8(&data_021ebfe2, 0x258, sp10);
        func_02002a58(sp10);
    }
}
