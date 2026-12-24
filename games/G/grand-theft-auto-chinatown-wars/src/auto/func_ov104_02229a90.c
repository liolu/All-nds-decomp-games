/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov104_02229b50();        /* extern */
extern M2C_UNK data_ov104_0222ba68;
extern M2C_UNK data_ov104_0222ba70;
extern M2C_UNK data_ov104_0222ba78;
extern M2C_UNK data_ov104_0222ba80;
extern M2C_UNK data_ov104_0222ba88;

void func_ov104_02229a90(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov104_0222ba88));
    func_ov104_02229b50(arg0 + 0x116C, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov104_0222ba80));
    func_ov104_02229b50(arg0 + 0x1810, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov104_0222ba78));
    func_ov104_02229b50(arg0 + 0x1EB4, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov104_0222ba70));
    func_ov104_02229b50(arg0 + 0x2558, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov104_0222ba68));
    func_ov104_02229b50(arg0 + 0x2BFC, sp0);
    func_02002a58(sp0);
}
