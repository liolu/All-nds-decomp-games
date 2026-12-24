/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a23b8();     /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a842c();                   /* extern */
M2C_UNK func_020a8434();                   /* extern */
M2C_UNK func_020a843c();                   /* extern */
M2C_UNK func_020a86d0();                   /* extern */
M2C_UNK func_020ab69c();                   /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abe24();    /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021621e8;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_020a2ef8(s32 arg0) {
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r4;

    func_020af454();
    func_020a86d0(&data_021ec7a8);
    func_020a842c(&data_021ec7a8);
    func_020a8434(&data_021ec7a8);
    func_020a843c(&data_021ec7a8);
    func_020ab69c(&data_021ebfe3);
    func_020ad194(&data_021ec67c);
    func_020abcc4(spC, &data_021ec67c);
    temp_r4 = func_020a74d8(spC);
    func_02016c74(spC);
    if (temp_r4 != 0) {
        func_020abe24(&data_021ec67c, arg0 + 0x28, 1, 1);
    } else {
        func_020abd84(&data_021ec67c, arg0 + 0x28, 1);
    }
    func_020a23b8(func_020a1988(0), 1, 0, 0, 1);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_021621e8));
    func_020b61e8(&data_021ebfe2, 0xA, sp4);
    func_02002a58(sp4);
}
