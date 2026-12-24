/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
u8 *func_ov086_02225854();                  /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov086_02229a70;
extern M2C_UNK data_ov086_02229a7c;
extern M2C_UNK data_ov086_02229ed8;
extern M2C_UNK data_ov086_02229ee0;

void func_ov086_02227d94(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if (*func_ov086_02225854(arg0 + 0x44F, 0) == 1) {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov086_02229ee0));
        func_02002008(sp14, 3);
        func_020a3818(sp24, &data_ov086_02229a70);
        func_020a7674(&data_021ec67c, sp24, sp14, spC);
        func_02002a58(spC);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov086_02229ed8));
    func_02002008(sp8, 3);
    func_020a3818(sp18, &data_ov086_02229a7c);
    func_020a7674(&data_021ec67c, sp18, sp8, sp0);
    func_02002a58(sp0);
}
