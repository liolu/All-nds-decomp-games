/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6c54();                  /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8454();                   /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov039_02224980();           /* extern */
M2C_UNK func_ov039_02224ea8();                /* extern */
M2C_UNK func_ov039_0222513c();                /* extern */
M2C_UNK func_ov039_02225cc8();                /* extern */
M2C_UNK func_ov039_02225dc4();                /* extern */
M2C_UNK func_ov039_02225e30();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov039_02227320;
extern M2C_UNK data_ov039_02227328;
extern M2C_UNK data_ov039_02227330;
extern M2C_UNK data_ov039_02227460;

void func_ov039_022240f8(void *arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;
    s32 temp_r5_2;

    if (func_020a74d8(arg0 + 0x1518) != 0) {
        func_020abcc4(sp24, &data_021ec67c);
        temp_r5 = func_020a6c54(sp24, arg0 + 0x1518);
        func_02016c74(sp24);
        if (temp_r5 != 0) {
            func_020af454(arg0);
            func_ov039_02225dc4(arg0);
            func_ov039_0222513c(arg0);
            if (M2C_FIELD(arg0, u8 *, 0x709) == 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov039_02227330));
                return;
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov039_02227328));
            return;
        }
        func_020a6b2c(sp1C, &data_021ec67c);
        func_02001970(sp18, 0x1000);
        temp_r5_2 = func_020aa5f0(arg0 + 0x6DC, sp1C, sp18);
        func_020a6bcc(sp1C);
        if (temp_r5_2 != 0) {
            func_ov039_02225cc8(arg0);
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov039_02227320));
            func_020b61e8(&data_021ebfe2, 0xA, sp10);
            func_02002a58(sp10);
            return;
        }
        func_020af454(arg0);
        func_020a8454(&data_021ec7a8);
        func_020a8364(&data_021ec7a8, 0x4C1, 0, 0xD2, 0, 1, 1, 1);
        func_ov039_02224980(arg0, 1);
        func_ov039_0222513c(arg0);
        func_ov039_02224ea8(arg0);
        func_ov039_02225e30(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov039_02227460));
    }
}
