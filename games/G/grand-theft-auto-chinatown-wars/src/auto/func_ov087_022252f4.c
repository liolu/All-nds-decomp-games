/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020ac8d8(); /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_ov087_022258bc();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov087_0222c078;
extern M2C_UNK data_ov087_0222c088;

void func_ov087_022252f4(void *arg0) {
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r1;

    if (func_ov087_022258bc() != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x78);
        temp_r0 = M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x68);
        switch (temp_r0) {                          /* irregular */
            case 0:
                func_020ac720(arg0 + 0x1C, arg0 + 0x44 + (0xC * temp_r1), 0x100000);
                break;
            case 1:
                func_020b400c(sp18, &data_021ec67c);
                func_020ac8d8(arg0 + 0x1C, sp18, arg0 + 0x44 + (0xC * M2C_FIELD(arg0, s32 *, 0x78)), 0x100000);
                func_020a2660(sp18);
                break;
        }
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov087_0222c088));
        func_02001970(sp14, 0x1800);
        func_020a7674(arg0 + 0x1C, arg0 + 0x44 + (0xC * M2C_FIELD(arg0, s32 *, 0x78)), sp14, spC);
        func_02002a58(spC);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov087_0222c078));
        func_02001970(sp8, 0x4000);
        func_020a7628(arg0 + 0x1C, &data_021ec67c, sp8, sp0);
        func_02002a58(sp0);
    }
}
