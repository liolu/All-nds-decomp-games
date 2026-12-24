/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020adcd8();        /* extern */
s32 func_ov020_02223e84();                    /* extern */
s32 func_ov020_02224394();                    /* extern */
s32 func_ov020_02224728();                    /* extern */
M2C_UNK func_ov020_02224738();           /* extern */
M2C_UNK func_ov020_0222477c();        /* extern */
M2C_UNK func_ov020_02224788();        /* extern */
M2C_UNK func_ov020_02224794();        /* extern */
M2C_UNK func_ov020_022247a0();           /* extern */
M2C_UNK func_ov020_022247d8();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov020_02227500;
extern M2C_UNK data_ov020_02227510;
extern M2C_UNK data_ov020_02227518;
extern M2C_UNK data_ov020_02227778;
extern M2C_UNK data_ov020_02227780;

void func_ov020_022245ec(void *arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r4;
    void *var_r5;

    if (M2C_FIELD(arg0, s32 *, 0x764) == 0) {
        func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 1, 1, 1);
    } else {
        func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 1, 1, 1);
    }
    func_020a80cc(&data_021ec7a8, 1);
    var_r4 = 0;
    var_r5 = arg0 + 0x204;
    do {
        if ((func_ov020_02223e84(var_r5) != 0) && (func_ov020_02224728(var_r5) != 0)) {
            func_ov020_02224738(var_r5, 1);
        }
        var_r4 += 1;
        var_r5 += 0x80;
    } while (var_r4 < 5);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov020_02227518));
    func_ov020_0222477c(func_ov020_02224394(arg0), sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov020_02227510));
    func_ov020_02224788(func_ov020_02224394(arg0), sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov020_02227780));
    func_ov020_02224794(func_ov020_02224394(arg0), sp20);
    func_02002a58(sp20);
    func_ov020_022247a0(arg0 + 0x484, 1);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov020_02227778));
    func_ov020_022247d8(arg0, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov020_02227500));
    func_020adcd8(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
