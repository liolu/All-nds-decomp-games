/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a16e8(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
s32 func_020a185c(); /* extern */
M2C_UNK func_020a6e68(); /* extern */
M2C_UNK func_020a6f74();                 /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();            /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020abfdc();                 /* extern */
M2C_UNK func_020acb28();                 /* extern */
M2C_UNK func_020ad0b8();            /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_020b8d74();                 /* extern */
M2C_UNK func_020baf68();                 /* extern */
s32 func_020bb31c();                          /* extern */
M2C_UNK func_020bcdb4(); /* extern */
M2C_UNK func_020bf128();        /* extern */
extern M2C_UNK data_02161fd8;
extern M2C_UNK data_02161fe0;
extern M2C_UNK data_021624d8;
extern M2C_UNK data_021ebfe9;

void func_020bb0f0(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 temp_r0;
    s32 var_r4;

    func_02016cf0(arg0, &data_021624d8);
    func_020bcdb4(sp3C, &data_021ebfe9, 1, 2, 0);
    func_020abc28(arg0 + 0x34, sp3C);
    func_02016c68(sp3C);
    func_020acb28(arg0 + 0x34, 1);
    func_020abd84(arg0 + 0x34, arg1, 1);
    func_020abdb8(arg0 + 0x34, arg2);
    func_020a6f74(arg0 + 0x34, 1);
    func_020abfdc(arg0 + 0x34, 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
    M2C_FIELD(arg0, s8 *, 0x24)  = 1;
    M2C_FIELD(arg0, s8 *, 0x25)  = 0;
    M2C_FIELD(arg0, u8 *, 0x26)  = (u8) arg4;
    M2C_FIELD(arg0, s8 *, 0x84)  = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    temp_r0                      = func_020b7774(0, 3);
    M2C_FIELD(arg0, s32 *, 0x40) = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020ad0b8(arg0 + 0x34, 2, 5);
            break;
        case 1:
            func_020ad0b8(arg0 + 0x34, 0, 5);
            break;
        case 2:
            func_020ad0b8(arg0 + 0x34, 1, 5);
            break;
    }
    func_020baf68(arg0, 1);
    var_r4 = 0;
    if (func_020bb31c(arg0) != 0) {
        var_r4 = 1;
        if (func_020b7774(0, 2) == 0) {
            func_02002008(sp28, 0);
            func_02002008(sp2C, 1);
            func_02002008(sp30, -1);
            func_02002008(sp38, 3);
            func_020b778c(sp34, sp30, sp2C);
            func_02001c34(sp64, sp38, sp34, sp28);
            func_020a6e68(sp70, arg0 + 0x34, sp64);
            func_02001c54(arg0 + 0x68, sp70);
        } else {
            func_02002008(sp14, 0);
            func_02002008(sp18, 1);
            func_02002008(sp1C, -1);
            func_02002008(sp24, -3);
            func_020b778c(sp20, sp1C, sp18);
            func_02001c34(sp4C, sp24, sp20, sp14);
            func_020a6e68(sp58, arg0 + 0x34, sp4C);
            func_02001c54(arg0 + 0x68, sp58);
        }
    }
    func_020a14b8(sp44);
    func_02001970(sp10, 0x3000);
    func_020a16e8(sp44, arg0 + 0x68, sp10);
    if (((var_r4 != 0) && (func_020a185c(sp44, 1, 1, 0, 1, 1) == 0)) || (M2C_FIELD(arg0, s32 *, 0x1C) == 0x50)) {
        if (M2C_FIELD(arg0, s32 *, 0x1C) == 0x50) {
            func_020b8d74(arg0 + 0x74, 0xB);
        } else {
            M2C_FIELD(arg0, s8 *, 0x84) = 1;
            func_020b8d74(arg0 + 0x74, 0);
        }
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_02161fe0));
        func_020bf128(&data_021ebfe9, sp8);
        func_02002a58(sp8);
    } else {
        M2C_FIELD(arg0, s8 *, 0x84) = 0;
        func_020af480(arg0, *(PAIR8 *) (&data_02161fd8));
    }
    func_020a17c8(sp44);
}
