/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6ac4();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a71f4();                    /* extern */
M2C_UNK func_020ace58();              /* extern */
M2C_UNK func_020ad314(); /* extern */
M2C_UNK func_ov105_02225910();              /* extern */
s32 func_ov105_02225a9c();                          /* extern */
extern M2C_UNK data_ov105_0222cd00;

void func_ov105_02225b70(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov105_02225a9c() != 0) {
        func_ov105_02225910(arg0, 1);
        func_020a71f4(arg0 + 0x34, 1);
        func_020a6ac4(sp8);
        func_02001ff8(sp1C, arg0 + 0x5C);
        func_020a6cf8(sp10, arg0 + 0x34);
        func_020a2998(sp28, sp1C, sp10);
        func_020ad314(arg0 + 0x34, sp28, 0x100000, sp8);
        func_020a6bcc(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov105_0222cd00));
        func_020ace58(arg0 + 0x34, sp0);
        func_02002a58(sp0);
    }
}
