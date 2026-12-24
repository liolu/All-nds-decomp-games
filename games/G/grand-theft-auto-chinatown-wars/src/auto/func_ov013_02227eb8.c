/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020170a4();                         /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1998();               /* extern */
M2C_UNK func_020a21a8();          /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020b458c();              /* extern */
M2C_UNK func_020b8d74();                 /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020bf1c0(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov013_02228e20;
extern M2C_UNK data_ov013_02229020;
extern M2C_UNK data_ov013_022293e0;

void func_ov013_02227eb8(void *arg0) {
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov013_022293e0);
    func_02004c58(&data_ov013_02228e20);
    func_020a8454(&data_021ec7a8);
    func_020170a4(1);
    M2C_FIELD(arg0, s32 *, 0x28) = -1;
    M2C_FIELD(arg0, s8 *, 0x2F)  = 0;
    func_020b458c(&data_021ebfe8, 1);
    func_020a1998(func_020a1988(0), 1, 0);
    func_020a21a8(func_020a1988(0), 0xA, 1, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020b8d74(arg0 + 0x38, 6);
    func_020b8d74(arg0 + 0x40, 0xF);
    func_020b8d74(arg0 + 0x48, 0x12);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov013_02229020));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
