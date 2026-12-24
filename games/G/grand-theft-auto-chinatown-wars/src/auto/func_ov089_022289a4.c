/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020b439c(); /* extern */
M2C_UNK func_ov089_0222531c();     /* extern */
M2C_UNK func_ov089_02225a44();     /* extern */
M2C_UNK func_ov089_02228a50();  /* extern */
M2C_UNK func_ov089_02228a68(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_02229d28;

void func_ov089_022289a4(void *arg0, void *arg1) {
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r5;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x2B4) < (s32) M2C_FIELD(arg0, s32 *, 0x2B8)) {
        func_ov089_02228a50(sp2C, arg1);
        temp_r5 = M2C_FIELD(arg1, s32 *, 8);
        func_020a6cf8(sp34, &data_021ec67c);
        func_020b439c(&data_021ebfe8, 0x31D, 0x64, 0x258, sp34, 0, 1);
        func_ov089_02225a44(sp1C, arg0 + 0x374);
        func_ov089_0222531c(sp14, arg0 + 0x2F8);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov089_02229d28));
        func_ov089_02228a50(sp24, sp2C);
        func_ov089_02228a68(arg0 + 0x26C, sp24, temp_r5, sp1C, sp14, spC);
        func_02002a58(spC);
        func_02016c74(sp14);
        func_02016c74(sp1C);
    }
}
