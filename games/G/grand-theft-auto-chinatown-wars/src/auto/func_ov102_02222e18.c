/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020ace18();              /* extern */
M2C_UNK func_020ad0b8();               /* extern */
M2C_UNK func_020ad0d0();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020b7b9c();                    /* extern */
M2C_UNK func_020bcec4(); /* extern */
s32 func_ov102_022220b0();                  /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov102_02228320;
extern M2C_UNK data_ov102_02228328;

void func_ov102_02222e18(s32 arg0) {
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x40) == 0) {
        return;
    }
    if (func_020a6f30(arg0 + 0x40) != 0) {
        func_020b7b9c(arg0 + 0x40, 0);
        func_020b7848(sp34, arg0 + 0x40);
        func_020bcec4(sp2C, &data_021ebfe9, 0xC, sp34, 0, 0, 0);
        func_020abc28(func_ov102_022220b0(arg0 + 0x48, 0), sp2C);
        func_02016c68(sp2C);
        func_02016c74(sp34);
        func_020ad0b8(func_ov102_022220b0(arg0 + 0x48, 0), 0x38, 0x38);
        func_020b7848(sp24, arg0 + 0x40);
        func_020bcec4(sp1C, &data_021ebfe9, 0xC, sp24, 1, 0, 0);
        func_020abc28(func_ov102_022220b0(arg0 + 0x48, 1), sp1C);
        func_02016c68(sp1C);
        func_02016c74(sp24);
        func_020ad0b8(func_ov102_022220b0(arg0 + 0x48, 1), 0x35, 0x35);
        func_020ad0d0(func_ov102_022220b0(arg0 + 0x48, 0), 1, 0, 1);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov102_02228328));
        func_020ace18(func_ov102_022220b0(arg0 + 0x48, 0), sp14);
        func_02002a58(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov102_02228320));
        func_020b61e8(&data_021ebfe2, 0xF, spC);
        func_02002a58(spC);
    }
}
