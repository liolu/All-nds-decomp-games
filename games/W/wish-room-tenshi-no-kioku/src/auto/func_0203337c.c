#include "m2c.h"

M2C_UNK func_02009c54();              /* extern */
M2C_UNK func_02033504();                            /* extern */
M2C_UNK func_02033a3c();                      /* extern */
M2C_UNK func_0204cfc8();     /* extern */
s32 func_020970e0();                       /* extern */
s32 func_020977d4();              /* extern */
M2C_UNK func_0209b18c();          /* extern */
void *func_020b5dfc();                /* extern */
extern s32 data_020fdbdc;
extern s32 data_020fdbc8;
extern M2C_UNK data_020fddfc;
extern M2C_UNK data_020fe160;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_020ffe7c;
extern M2C_UNK data_02101458;
extern M2C_UNK data_02104738;
extern M2C_UNK data_0211020c;

void func_0203337c(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r6;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7A) = 0;
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7C) = 0;
        M2C_FIELD(arg0, s8 *, 0x2C)            = 1;
        func_02033504(arg0);
        func_0209b18c(&data_020fddfc, 1);
        func_0204cfc8(&data_020ffd7c, M2C_FIELD(arg0, s32 *, 0xCC), 0);
        M2C_FIELD(arg0, s32 *, 0x18) = 1;
        M2C_FIELD(arg0, s32 *, 0x1C) = 2;
        data_020fdbdc                = 0;
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7A) = 0;
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7C) = 0;
        M2C_FIELD(arg0, s8 *, 0x2C)            = 1;
        func_02033504(arg0);
        func_0209b18c(&data_020fddfc, 5);
        func_0204cfc8(&data_020ffd7c, M2C_FIELD(arg0, s32 *, 0xCC), 0);
        M2C_FIELD(arg0, s32 *, 0x18) = 1;
        M2C_FIELD(arg0, s32 *, 0x1C) = 4;
        data_020fdbdc                = 1;
    }
    if (arg1 != 0) {
        temp_r4 = func_020970e0(&data_02104738);
        var_r6  = 0;
        if ((func_020977d4(&data_0211020c, 0x1F) != 0) && (temp_r4 == 8)) {
            var_r6 = 1;
        }
        if ((temp_r4 != 0x28) && (temp_r4 != 0x29) && (temp_r4 != 0x2B) && (temp_r4 != 0x2C)) {
            if (var_r6 == 0) {
                func_02009c54(&data_020fe160, 0x12);
            } else {
                goto block_16;
            }
        } else {
        block_16:
            func_02009c54(&data_020fe160, (s16) M2C_FIELD(func_020b5dfc(&data_02101458, temp_r4), s32 *, 4));
        }
    }
    data_020fdbc8 = -1;
    func_02033a3c(arg0);
}
