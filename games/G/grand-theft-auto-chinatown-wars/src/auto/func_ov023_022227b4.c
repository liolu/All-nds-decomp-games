/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();     /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a83d0();         /* extern */
M2C_UNK func_020ad6bc();                         /* extern */
M2C_UNK func_020af454();                         /* extern */
s32 func_020b3e6c();                  /* extern */
M2C_UNK func_020b61e8();       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov023_02226460;

void func_ov023_022227b4(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x80;
    do {
        func_020af454(var_r5 + 0x70);
        if (func_020a74d8(var_r5 + 0x8C) != 0) {
            func_020ad6bc(var_r5 + 0x8C);
        }
        var_r4 += 1;
        var_r5 += 0xB0;
    } while (var_r4 < 0xC);
    temp_r0                       = M2C_FIELD(arg0, s32 *, 0xBEC);
    M2C_FIELD(arg0, s32 *, 0xE0C) = 2;
    if (M2C_FIELD(arg0, s32 *, 0xDE4) != 0) {
        M2C_FIELD(arg0, s32 *, 0xE04) = 0x4CB;
        M2C_FIELD(arg0, s32 *, 0xE08) = temp_r0;
    } else {
        M2C_FIELD(arg0, s32 *, 0xDE4) = 0x4CB;
        M2C_FIELD(arg0, s32 *, 0xDF8) = temp_r0;
    }
    if (func_020b3e6c(&data_021ebff0, 0x21) != 3) {
        func_020a83d0(&data_021ec7a8, 0x21, 3);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov023_02226460));
    func_020b61e8(&data_021ebfe2, 0x96, sp0);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
