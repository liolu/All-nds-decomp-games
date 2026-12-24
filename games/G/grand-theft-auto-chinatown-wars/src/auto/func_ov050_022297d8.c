/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_020a85ec();                   /* extern */
M2C_UNK func_020a8828();                            /* extern */
M2C_UNK func_020abae8();              /* extern */
M2C_UNK func_020ac084();                   /* extern */
M2C_UNK func_020b390c();              /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebff0;
extern s32 data_021ec014;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_0222b310;
extern M2C_UNK data_ov050_0222bb40;

void func_ov050_022297d8(s32 arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov050_0222bb40);
    func_020b390c(&data_021ebff0, 0x344);
    data_021ec014 = 0x3C;
    func_020ac084(&data_021ec67c);
    func_020abae8(&data_021ebfe3, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b310));
    func_020a2eb0(sp0, 1, 1);
    func_02002a58(sp0);
    func_020a85ec(&data_021ec7a8);
    func_020a8828();
}
