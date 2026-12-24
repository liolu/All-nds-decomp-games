/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                 /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020170a4();                         /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a21a8();          /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6d30();          /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020ab69c();                   /* extern */
M2C_UNK func_020abb44();              /* extern */
s32 func_020af6c4();                /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020b40d4();                 /* extern */
M2C_UNK func_020bd22c(); /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov105_0222c758;
extern M2C_UNK data_ov105_0222c818;
extern M2C_UNK data_ov105_0222c998;

void func_ov105_02226280(void *arg0, s32 arg1, s32 arg2) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_020170a4(1);
    func_020bd22c(sp30, &data_021ebfe9, 1, 0);
    func_020a68dc(arg0 + 0x50, sp30);
    func_02016cf4(sp30);
    func_020a6d30(arg0 + 0x50, arg0 + 0x58, 0, 0);
    func_020b40d4(arg0 + 0x50, M2C_FIELD(arg0, s32 *, 0x64));
    func_020a719c(arg0 + 0x50, 1);
    func_020a7004(arg0 + 0x50, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_02016cbc(arg0 + 0x74, arg1);
    func_02016cbc(arg0 + 0x7C, arg2);
    M2C_FIELD(arg0, s32 *, 0x84) = func_020af6c4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x46);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov105_0222c998));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x84), 4, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov105_0222c818));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov105_0222c758));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0x1B, sp18);
    func_02002a58(sp18);
    func_020a2e2c(1, 0);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x84), -1, 7, 1, 0, 1);
    func_020abb44(&data_021ebfe3, 1);
    func_020ab69c(&data_021ebfe3);
    func_020a21a8(func_020a1988(0), 0, 1, 0);
}
