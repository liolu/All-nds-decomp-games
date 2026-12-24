/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();              /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a4e64(); /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7b38();        /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_ov022_02223c38();      /* extern */
M2C_UNK func_ov022_0222490c(); /* extern */
s32 func_ov022_02225484();                          /* extern */
extern M2C_UNK data_ov022_0222a6d8;
extern M2C_UNK data_ov022_0222a6e0;
extern M2C_UNK data_ov022_0222a6e8;
extern M2C_UNK data_ov022_0222a6f0;

void func_ov022_02223b68(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp4[1];
    s32 sp0[1];

    if (func_ov022_02225484() != 0) {
        func_02001ff8(sp28, arg0 + 0x168);
        func_ov022_0222490c(sp18, arg0, sp28);
        func_02001970(sp10, 0x5000);
        if (func_ov022_02223c38(sp18, sp10) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a6f0));
            return;
        }
        if (func_020a74d8(arg0 + 0x134) != 0) {
            func_020a6cf8(sp1C, arg0 + 0x134);
            func_ov022_0222490c(sp4, arg0, sp1C);
            func_02001970(sp0, 0x2000);
            func_020a4e64(sp8, sp4, sp0);
            func_020a7b38(sp14, sp8);
            if (func_020a15a0(sp18, sp14) != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a6e8));
                return;
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a6e0));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a6d8));
    }
}
