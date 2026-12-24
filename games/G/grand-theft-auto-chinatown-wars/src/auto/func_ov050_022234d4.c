/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020ad0d0();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov050_02229fbc;
extern M2C_UNK data_ov050_0222b8c8;
extern M2C_UNK data_ov050_0222b8d0;
extern M2C_UNK data_ov050_0222b8d8;

void func_ov050_022234d4(s32 arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020ad0d0(arg0 + 0x74, 1, 0, 1);
    func_020a3818(sp18, &data_ov050_02229fbc);
    func_020ac720(arg0 + 0x74, sp18, 0x100000);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov050_0222b8d8));
    func_020b61e8(&data_021ebfe2, 0x23, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov050_0222b8d0));
    func_020b61e8(&data_021ebfe2, 0x11, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b8c8));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
