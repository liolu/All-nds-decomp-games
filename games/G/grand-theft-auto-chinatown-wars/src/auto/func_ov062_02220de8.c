/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020a6d30(); /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020b40d4();                 /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov062_02228da8;

void func_ov062_02220de8(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 spC[5];
    s32 sp0[3];

    func_02001c44(sp2C);
    if (func_020a74d8(arg0 + 0x2C) == 0) {
        func_020af454(arg0);
        return;
    }
    if (func_020a6f30(arg0 + 0x2C) == 0) {
        func_020af454(arg0);
        return;
    }
    func_020a6cf8(sp20, arg0 + 0x2C);
    func_02001c54(sp2C, sp20);
    func_02001968(&sp0[2], &sp2C[2]);
    func_02001968(spC, arg0 + 0x20);
    func_02001968(&spC[1], arg0 + 0x1C);
    func_02001c34(&spC[2], &spC[1], spC, &sp0[2]);
    func_020a6d30(arg0 + 0x2C, &spC[2], 0, 0);
    func_020b40d4(arg0 + 0x2C, M2C_FIELD(arg0, s32 *, 0x28));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov062_02228da8));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
