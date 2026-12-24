/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_020ac248();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov101_022210d8();     /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov101_0222bf98;
extern M2C_UNK data_ov101_0222c590;
extern M2C_UNK data_ov101_0222c188;
extern M2C_UNK data_ov101_0222c178;

void func_ov101_02221110(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x38) != 0) {
        if (!(2 & M2C_FIELD(arg0, s32 *, 0x70))) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov101_0222c178));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov101_0222bf98));
        return;
    }
    if (8 & M2C_FIELD(arg0, s32 *, 0x70)) {
        func_020ac248(sp10, arg0 + 0x1C);
        temp_r5 = func_020a74d8(sp10);
        func_020a6bcc(sp10);
        if (temp_r5 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov101_0222c188));
            return;
        }
        func_020abc14(sp8, arg0 + 0x1C);
        func_ov101_022210d8(arg0 + 0x44, sp8);
        func_02016c68(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov101_0222c590));
    func_020b61e8(&data_021ebfe2, 0x13, sp0);
    func_02002a58(sp0);
}
