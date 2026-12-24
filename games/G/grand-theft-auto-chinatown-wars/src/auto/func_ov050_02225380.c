/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov050_0222a01c;
extern M2C_UNK data_ov050_0222b208;
extern M2C_UNK data_ov050_0222b6b0;

void func_ov050_02225380(void *arg0, s32 arg1) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov050_0222b208));
    func_020b61e8(&data_021ebfe2, arg1, spC);
    func_02002a58(spC);
    if (M2C_FIELD(arg0, u8 *, 0x21) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b6b0));
        func_020a3818(sp14, &data_ov050_0222a01c);
        func_02001970(sp8, 0x19000);
        func_020a7674(&data_021ec67c, sp14, sp8, sp0);
        func_02002a58(sp0);
    }
}
