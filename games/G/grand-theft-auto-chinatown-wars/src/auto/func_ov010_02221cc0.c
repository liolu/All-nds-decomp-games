/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a2908();           /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020adcd8();        /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_ov010_02221a4c();                /* extern */
s32 func_ov010_02221db8();                          /* extern */
M2C_UNK func_ov010_02221e34();                /* extern */
M2C_UNK func_ov010_02221ef4();                /* extern */
M2C_UNK func_ov010_0222219c();                /* extern */
M2C_UNK func_ov010_022222d4();                /* extern */
M2C_UNK func_ov010_02222368();                /* extern */
M2C_UNK func_ov010_0222241c();                /* extern */
M2C_UNK func_ov010_02222440();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov010_022242e8;
extern M2C_UNK data_ov010_02224418;
extern M2C_UNK data_ov010_02224428;

void func_ov010_02221cc0(void *arg0) {
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov010_02221db8() != 0) {
        M2C_FIELD(arg0, s8 *, 0xC4) = 1;
        func_020bde74(&data_021ebfe9, 0x64, 0);
        func_020bde44(&data_021ebfe9, 0x64, 0);
        func_ov010_02221e34(arg0);
        func_ov010_02221ef4(arg0);
        func_ov010_0222219c(arg0);
        func_ov010_022222d4(arg0);
        func_ov010_02222368(arg0);
        func_ov010_0222241c(arg0);
        func_ov010_02222440(arg0);
        func_02002008(sp18, 5);
        func_020a1694(arg0 + 0x60, arg0 + 0x4C, sp18);
        if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov010_02224428));
            func_020a7770(arg0 + 0x1C, arg0 + 0x60, sp10);
            func_02002a58(sp10);
        }
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov010_022242e8));
        func_020a2908(arg0 + 0xA4, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov010_02224418));
        func_020adcd8(&data_021ec67c, sp0);
        func_02002a58(sp0);
        func_ov010_02221a4c(arg0);
    }
}
