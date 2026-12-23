/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffbd18();                        /* extern */
s32 func_02022300();                             /* extern */
s32 func_02034228();                                /* extern */
M2C_UNK func_0203e42c();                            /* extern */
M2C_UNK func_0203e5fc();                            /* extern */
M2C_UNK func_0203e684();                            /* extern */
M2C_UNK func_02048220();                            /* extern */
M2C_UNK func_02051208();         /* extern */
M2C_UNK func_02076fc8();                         /* extern */
s32 func_020775a8();                        /* extern */
M2C_UNK func_020799a8();                    /* extern */
M2C_UNK func_020799dc();                    /* extern */
M2C_UNK func_02079c3c();                    /* extern */
M2C_UNK func_0207e8e8();        /* extern */
extern M2C_UNK data_020c35dc;
extern M2C_UNK data_020c35f8;
extern M2C_UNK data_020c3610;
extern M2C_UNK data_020c3628;
extern s32 data_027e00d0;
extern M2C_UNK data_027e0168;

void func_0203e884(void) {
    s32 temp_r1;
    s32 var_r5;

    if (M2C_FIELD(&data_020c35dc, s32 *, 0x10) != 0) {
        func_0207e8e8(&data_027e0168, &data_020c3610);
        switch (M2C_FIELD(&data_020c35dc, s32 *, 0x10)) { /* switch 1; irregular */
            case 1:                                     /* switch 1 */
                func_0203e42c();
                break;
            case 2:                                     /* switch 1 */
                func_0203e5fc();
                break;
            case 3:                                     /* switch 1 */
                func_0203e684();
                break;
        }
        func_02051208(&data_020c3628, M2C_FIELD(&data_020c35dc, s32 *, 0xC), 1);
        func_02051208(&data_020c35f8, 2, 1);
        switch (M2C_FIELD(&data_020c35dc, s32 *, 8)) { /* switch 2; irregular */
            case 1:                                     /* switch 2 */
                var_r5 = func_020775a8(data_027e00d0, 1);
                if (var_r5 != 0) {
                    do {
                        if (func_02022300(var_r5) != 0) {
                            func_02076fc8(var_r5);
                        }
                        var_r5 = func_01ffbd18(data_027e00d0, 1);
                    } while (var_r5 != 0);
                }
                temp_r1                                = M2C_FIELD(&data_020c35dc, s32 *, 0x14) + 1;
                M2C_FIELD(&data_020c35dc, s32 *, 0x14) = temp_r1;
                if (temp_r1 == 4) {
                    M2C_FIELD(&data_020c35dc, s32 *, 8) = 2;
                }
                break;
            case 2:                                     /* switch 2 */
                if (func_02034228() != 0) {
                    M2C_FIELD(&data_020c35dc, s32 *, 8) = 3;
                }
                break;
            case 3:                                     /* switch 2 */
                func_02048220();
                M2C_FIELD(&data_020c35dc, s32 *, 8) = 0;
                break;
        }
        if ((M2C_FIELD(&data_020c35dc, s32 *, 0x10) == 2) && (M2C_FIELD(&data_020c35dc, s32 *, 8) == 0)) {
            M2C_FIELD(*M2C_FIELD(&data_020c35dc, void ***, 0x1C), M2C_UNK(**)(void **, s32),
                      8)(M2C_FIELD(&data_020c35dc, void ***, 0x1C), 0);
            if (M2C_FIELD(&data_020c35dc, s32 *, 0) != 0) {
                func_020799a8(M2C_FIELD(&data_020c35dc, s32 *, 0), 0x40);
            }
        } else {
            M2C_FIELD(*M2C_FIELD(&data_020c35dc, void ***, 0x1C), M2C_UNK(**)(void **, s32),
                      8)(M2C_FIELD(&data_020c35dc, void ***, 0x1C), 1);
            if (M2C_FIELD(&data_020c35dc, s32 *, 0) != 0) {
                func_020799dc(M2C_FIELD(&data_020c35dc, s32 *, 0), 0x40);
                func_02079c3c(M2C_FIELD(&data_020c35dc, s32 *, 0), 0x1000);
            }
        }
    }
}
