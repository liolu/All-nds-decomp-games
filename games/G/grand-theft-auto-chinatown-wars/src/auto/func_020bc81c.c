/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a29c4();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020bc92c();        /* extern */
s32 func_020bc96c();            /* extern */
M2C_UNK func_020bc988(); /* extern */
M2C_UNK func_020c1cbc();        /* extern */
extern M2C_UNK data_021620a0;
extern M2C_UNK data_021620c8;
extern M2C_UNK data_021ec67c;

void func_020bc81c(void *arg0) {
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_021620c8));
    func_02001ff8(sp6C, arg0 + 0x34);
    func_020bc988(arg0, sp6C, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_021620a0));
    func_02001ff8(sp60, arg0 + 0x40);
    func_020bc988(arg0, sp60, sp18);
    func_02002a58(sp18);
    func_02001ff8(sp54, arg0 + 0x34);
    func_01ff91c0(sp84, sp54, arg0 + 0x40);
    func_02001970(sp14, 0x2000);
    func_020bc92c(sp84, sp14);
    func_020abcc4(sp28, &data_021ec67c);
    if (func_020a74d8(sp28) != 0) {
        func_020a6cf8(sp48, sp28);
        func_020a29c4(sp84, sp48);
    } else {
        func_020a6cf8(sp3C, &data_021ec67c);
        func_020a29c4(sp84, sp3C);
    }
    func_02001ff8(sp30, arg0 + 0x34);
    func_020a2998(sp78, sp30, arg0 + 0x40);
    func_02001970(sp10, 0x2000);
    func_020bc92c(sp78, sp10);
    func_020c1cbc(sp8, sp84);
    func_020c1cbc(sp0, sp78);
    if (func_020bc96c(sp8, sp0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
    }
    func_02016c74(sp28);
}
