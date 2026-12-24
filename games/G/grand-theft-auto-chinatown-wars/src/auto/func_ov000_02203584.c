/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a3294(); /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020aa9e0();           /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadd0();         /* extern */
s32 func_020ad964();                       /* extern */
s32 func_020ad9e8();                       /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b439c(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b8548();      /* extern */
M2C_UNK func_020b8618();                 /* extern */
M2C_UNK func_ov000_02203820();                /* extern */
M2C_UNK func_ov000_02203910();                /* extern */
M2C_UNK func_ov000_0220392c();                /* extern */
s32 func_ov000_02203948();                    /* extern */
M2C_UNK func_ov000_02203b5c();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02216cf4;
extern M2C_UNK data_ov000_02216cfc;
extern M2C_UNK data_ov000_02216d04;
extern M2C_UNK data_ov000_02216d0c;
extern M2C_UNK data_ov000_02216d14;
extern M2C_UNK data_ov000_02216d1c;
extern M2C_UNK data_ov000_02216d24;
extern M2C_UNK data_ov000_02217fe0;

s32 func_ov000_02203584(void *arg0) {
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp6C[2];
    s32 sp64[2];
    s32 sp5C[2];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r0;
    s32 temp_r5;

    if (((s32) M2C_FIELD(arg0, s32 *, 0x24) >= 0x1E) || (M2C_FIELD(arg0, s32 *, 0x20) != 0)) {
        func_ov000_0220392c(arg0);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
        if (temp_r0 > 0) {
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_r0 - 1);
        }
        if (func_ov000_02203948(arg0) == 0) {
            goto block_5;
        }
        if ((func_020ad9e8(&data_021ec67c) > 1) || (func_020ad964(&data_021ec67c) != 0)) {
            func_020af454(arg0);
            func_020b400c(sp6C, &data_021ec67c);
            func_020b8548(arg0 + 0x30, sp6C, 0x21);
            func_020a2660(sp6C);
            func_020b7d30(arg0 + 0x30, 0x78);
            func_01fff558(sp64, arg0, *(PAIR8 *) (&data_ov000_02216d24));
            func_020b61e8(&data_021ebfe2, 0x5A, sp64);
            func_02002a58(sp64);
            return 0;
        }
        func_020af454(arg0);
        func_020b8618(arg0 + 0x30, 1);
        func_020a6b2c(sp5C, arg0 + 0x30);
        func_020a7e60(sp8C, &data_021ec7a8, sp5C, 4, 1);
        func_020aa8d0(arg0 + 0x50, sp8C);
        func_020aa800(sp8C);
        func_020a6bcc(sp5C);
        func_020aa758(sp80, arg0 + 0x50);
        func_02002008(sp58, 1);
        func_020a7f1c(&data_021ec7a8, sp80, 7, 1, sp58, 0);
        func_020aa800(sp80);
        func_02002008(sp54, 4);
        func_020aa9e0(arg0 + 0x50, sp54);
        func_ov000_02203820(arg0);
        func_020a6cf8(sp74, &data_021ec67c);
        func_020b439c(&data_021ebfe8, 0x31A, 0x46, 0x190, sp74, 0, 1);
        func_020a6b2c(sp4C, arg0 + 0x30);
        func_020a7514(&data_021ec67c, sp4C);
        func_020a6bcc(sp4C);
        func_020a3294(&data_ov000_02217fe0, 0x139, 0x40, 0, 1);
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            func_ov000_02203910(arg0);
        } else {
            func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov000_02216d1c));
            func_020aadd0(func_020aac74(0), 3, sp44);
            func_02002a58(sp44);
        }
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov000_02216d14));
        func_02002008(sp40, 0x28);
        func_020a7600(&data_021ec67c, arg0 + 0x30, sp40, sp38);
        func_02002a58(sp38);
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov000_02216d0c));
        func_020a77b0(arg0 + 0x30, sp30);
        func_02002a58(sp30);
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov000_02216d04));
        func_020a75c0(arg0 + 0x30, sp28);
        func_02002a58(sp28);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov000_02216cfc));
        func_020b61e8(&data_021ebfe2, 0xF0, sp20);
        func_02002a58(sp20);
        func_020a6b2c(sp18, &data_021ec67c);
        func_02001970(sp14, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x44, sp18, sp14);
        func_020a6bcc(sp18);
        if (temp_r5 != 0) {
            func_ov000_02203b5c(arg0);
        } else {
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov000_02216cf4));
            func_020a7770(&data_021ec67c, arg0 + 0x50, spC);
            func_02002a58(spC);
        }
        return 1;
    }
block_5:
    return 0;
}
