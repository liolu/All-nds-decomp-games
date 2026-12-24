/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020ad9d0();              /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020bde44();         /* extern */
s32 func_ov094_02223918();                  /* extern */
M2C_UNK func_ov094_02224d18();        /* extern */
M2C_UNK func_ov094_02224d60(); /* extern */
M2C_UNK func_ov094_02224de0();                      /* extern */
M2C_UNK func_ov094_02224df0();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern s32 data_ov094_02225ed8;
extern s32 data_ov094_02225eec;
extern M2C_UNK data_ov094_02225fb4;
extern M2C_UNK data_ov094_02225ff0;
extern M2C_UNK data_ov094_02226210;

void func_ov094_02224be8(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 var_r4;

    func_020bde44(&data_021ebfe9, 0x32, 0);
    func_020ad9fc(&data_021ec67c, 0x4B);
    func_020ad9d0(&data_021ec67c, 3);
    var_r4 = 0;
    do {
        func_ov094_02224d18(sp40, (arg0 + 0x1C));
        func_ov094_02224d18(sp38, (arg0 + 0x2C));
        func_020b7848(sp30, (arg0 + 0x34));
        func_020a3818(sp48, ((M2C_UNK *) ((s8 *) &data_ov094_02225fb4 + var_r4 * 0xC)));
        func_020a3818(sp54, ((M2C_UNK *) ((s8 *) &data_ov094_02225ff0 + var_r4 * 0xC)));
        func_ov094_02224d60(func_ov094_02223918(arg0 + 0x3BC, var_r4), sp54,
                            *((s32 *) ((s8 *) &data_ov094_02225eec + var_r4 * 4)), sp48,
                            *((s32 *) ((s8 *) &data_ov094_02225ed8 + var_r4 * 4)), sp40, sp38, sp30, 0);
        func_02016c74(sp30);
        func_020b01b8(sp38);
        func_020b01b8(sp40);
        func_ov094_02223918(arg0 + 0x3BC, var_r4);
        func_ov094_02224de0();
        var_r4 += 1;
    } while (var_r4 < 5);
    func_020b7848(sp28, arg0 + 0x34);
    func_ov094_02224df0(arg0 + 0x360, sp28);
    func_02016c74(sp28);
    func_020a854c(&data_021ec7a8, 0x4D1, 0, 0xD2, 0, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov094_02226210));
}
