/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a20b0();   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_ov103_02222360();        /* extern */
M2C_UNK func_ov103_02222370();   /* extern */
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov103_0222dba0;
extern M2C_UNK data_ov103_0222dda4;

void func_ov103_022222b0(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r5;

    func_020a3818(sp20, &data_ov103_0222dda4);
    func_ov103_02222360(sp8, 0x1000);
    func_020a7958(&data_021ebfe7, sp20, 6, sp8, 1, 0x12C);
    func_ov103_02222370(&data_ov000_02219fc8, 0xE, 1);
    temp_r5 = func_020a1988(0);
    func_02001970(sp10, 0x2000);
    func_02001970(spC, 0xB33);
    func_020a20b0(temp_r5, sp10, spC);
    func_020ad194(&data_021ec67c);
    func_020a3818(sp14, &data_ov103_0222dba0);
    func_020abd84(&data_021ec67c, sp14, 1);
    func_020abdb8(&data_021ec67c, 0xD7);
    if (func_020a74d8(arg0 + 0x58) != 0) {
        func_020a72ac(arg0 + 0x58, 0);
    }
}
