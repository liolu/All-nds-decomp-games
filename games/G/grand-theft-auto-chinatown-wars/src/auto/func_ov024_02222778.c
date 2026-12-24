/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov024_02220ce8();                 /* extern */
M2C_UNK func_ov024_02222678();                      /* extern */
s32 func_ov024_0222289c();  /* extern */
s32 func_ov024_02222b74();               /* extern */
M2C_UNK func_ov024_02222b8c();           /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov024_02226468;
extern M2C_UNK data_ov024_02226470;
extern M2C_UNK data_ov024_02226478;
extern M2C_UNK data_ov024_02226480;
extern M2C_UNK data_ov024_022266b8;

void func_ov024_02222778(void *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_02001c44(sp24);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB4) >= (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB0), s32 *, 0x24)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov024_022266b8));
        return;
    }
    if (func_ov024_02220ce8(sp24) == 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov024_02226480));
        func_020b61e8(&data_021ebfe2, 5, sp10);
        func_02002a58(sp10);
        return;
    }
    func_02001ff8(sp18, sp24);
    if (func_ov024_0222289c(func_ov024_02222b74(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0xB4)), sp18,
                            M2C_FIELD(M2C_FIELD(arg0, void **, 0xB0), s32 *, 0x14), 8) == 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov024_02226478));
        func_020b61e8(&data_021ebfe2, 5, sp8);
        func_02002a58(sp8);
        return;
    }
    func_ov024_02222b8c(arg0, M2C_FIELD(arg0, s32 *, 0xB4));
    func_ov024_02222b74(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0xB4));
    func_ov024_02222678();
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB4) >= (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB0), s32 *, 0x24)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov024_02226470));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov024_02226468));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
