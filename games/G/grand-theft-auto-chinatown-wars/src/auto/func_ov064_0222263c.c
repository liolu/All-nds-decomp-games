/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov064_02226268;
extern M2C_UNK data_ov064_02226270;

void func_ov064_0222263c(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020abcc4(sp20, arg0 + 0x44);
        temp_r5 = func_020a74d8(sp20);
        func_02016c74(sp20);
        if (temp_r5 != 0) {
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov064_02226270));
            func_020b61e8(&data_021ebfe2, 0x1E, sp18);
            func_02002a58(sp18);
            return;
        }
        func_020af454(arg0);
        func_020a8364(&data_021ec7a8, 0x4CF, 0, 0xD2, 0, 1, 1, 1);
        func_020b400c(sp10, &data_021ec67c);
        func_020ac968(arg0 + 0x44, sp10, 0x100000);
        func_020a2660(sp10);
        func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226268));
    }
}
