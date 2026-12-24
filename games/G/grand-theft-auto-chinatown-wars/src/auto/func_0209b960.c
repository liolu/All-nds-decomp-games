/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_01ff8a58();                             /* extern */
M2C_UNK func_0201d824();                   /* extern */
M2C_UNK func_0201d868();                   /* extern */
M2C_UNK func_0209b494();              /* extern */
M2C_UNK func_0209b528();                   /* extern */
M2C_UNK func_0209b560();                   /* extern */
M2C_UNK func_0209b594();                   /* extern */
M2C_UNK func_0209b690();                   /* extern */
M2C_UNK func_0209b6c8();                   /* extern */
M2C_UNK func_020f7b74();       /* extern */
M2C_UNK func_02148c30(); /* extern */
extern s32 data_02171948;
extern M2C_UNK data_02171980;
extern M2C_UNK data_02178100;
extern M2C_UNK data_021ead34;
extern M2C_UNK data_021eb1d4;
extern M2C_UNK data_021eb854;
extern M2C_UNK data_021ee314;
extern M2C_UNK data_021efbd4;
extern M2C_UNK func_0201d838;

void func_0209b960(void) {
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    u32 temp_r0;

    if (M2C_FIELD(&data_02178100, u8 *, 4) != 0) {
        if (M2C_FIELD(&data_021eb854, u8 *, 5) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        switch (M2C_FIELD(&data_021eb854, u8 *, 4)) { /* switch 1 */
            case 0:                                     /* switch 1 */
                if (var_r4 != 0) {
                    func_0209b594(&data_021eb1d4);
                }
                func_0209b494(&data_021eb1d4, var_r4);
                break;
            case 1:                                     /* switch 1 */
                func_0209b690(&data_021eb1d4);
                break;
            case 3:                                     /* switch 1 */
                func_0209b6c8(&data_021eb1d4);
                break;
            case 5:                                     /* switch 1 */
                func_0209b528(&data_021eb1d4);
                break;
            case 6:                                     /* switch 1 */
                func_0209b560(&data_021eb1d4);
                break;
        }
        temp_r0 = func_01ff8a58(4);
        switch (temp_r0) {                          /* switch 2 */
            case 0:                                     /* switch 2 */
                spC = 0xC000;
                func_020f7b74(&data_021ee314, 0, &spC);
                break;
            case 1:                                     /* switch 2 */
                sp8 = 0;
                func_020f7b74(&data_021ee314, 2, &sp8);
                break;
            case 2:                                     /* switch 2 */
                sp4 = 0x6000;
                func_020f7b74(&data_021ee314, 1, &sp4);
                break;
            case 3:                                     /* switch 2 */
                sp0 = 0x14000;
                func_020f7b74(&data_021ee314, 7, &sp0);
                break;
        }
        M2C_FIELD(&data_021efbd4, s8 *, 0x1C) = 1;
        if (!(data_02171948 & 1)) {
            func_0201d824(&data_02171980);
            func_02148c30(&data_02171980, &func_0201d838, &data_021ead34);
            data_02171948 |= 1;
        }
        func_0201d868(&data_02171980);
    }
}
