/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020b4054();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov093_02222b84(); /* extern */
M2C_UNK func_ov093_02222bec();                   /* extern */
M2C_UNK func_ov093_02222e70();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222a608;
extern M2C_UNK data_ov093_0222a610;

void func_ov093_02222af8(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_ov093_02222e70();
    func_ov093_02222bec(arg0);
    func_020a6cf8(sp28, &data_021ec67c);
    func_020b4054(sp10, &data_021ec67c);
    func_ov093_02222b84(sp1C, sp10, 2);
    func_01ff91c0(sp34, sp28, sp1C);
    func_020ac720(&data_021ec67c, sp34, 0x100000);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov093_0222a610));
    func_020b61e8(&data_021ebfe2, 1, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a608));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
