/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1590();            /* extern */
s32 func_020a2234();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7c58();           /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_ov062_022249d8();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov062_02228d80;
extern M2C_UNK data_ov062_02228d88;

void func_ov062_022248a8(void *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x20) != 0) && (func_020a6f30(arg0 + 0x20) != 0) && (func_020a74d8(arg0 + 0x4C) != 0) &&
        (func_020a6f30(arg0 + 0x4C) != 0)) {
        func_020a6cf8(sp24, arg0 + 0x20);
        func_020a6cf8(sp18, arg0 + 0x4C);
        func_020a2998(sp30, sp24, sp18);
        func_020a2990(sp14, sp30);
        func_02001970(sp10, 0x64000);
        if (func_020a1590(sp14, sp10) != 0) {
            func_020b7c58(spC, arg0 + 0x4C);
            if (func_020a2234(spC, 0x14) != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov062_02228d88));
                return;
            }
        }
        func_020b7c58(sp8, arg0 + 0x4C);
        if ((func_020a2234(sp8, 0x19) != 0) || ((s32) M2C_FIELD(arg0, s32 *, 0x54) > 0x5A)) {
            func_020b7d30(arg0 + 0x20, 0x19);
        } else {
            func_020b7d30(arg0 + 0x20, 0x32);
        }
        M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) + 1);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov062_02228d80));
        func_020b61e8(&data_021ebfe2, 0xA, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov062_022249d8(arg0);
}
