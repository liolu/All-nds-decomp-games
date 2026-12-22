/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201e20c();                                /* extern */
M2C_UNK func_02029668();                            /* extern */
M2C_UNK func_0202a580();                            /* extern */
M2C_UNK func_02090f88();                            /* extern */
M2C_UNK func_02091b00();                /* extern */
M2C_UNK func_020925c8();                            /* extern */
M2C_UNK func_0209e1bc();                     /* extern */
M2C_UNK func_0209e204();                     /* extern */
M2C_UNK func_0209e31c();                            /* extern */
M2C_UNK func_0209f178();                            /* extern */
M2C_UNK func_0209f914(); /* extern */
M2C_UNK func_0209fa70();                     /* extern */
extern M2C_UNK data_02119510;

void func_020853d0(s32 arg0) {
    M2C_FIELD(&data_02119510, s32 *, 8) = 0;
    if (M2C_FIELD(&data_02119510, s32 **, 0xC) == NULL) {
        return;
    }
    if (*M2C_FIELD(&data_02119510, s32 **, 0xC) == 2) {
        func_0209f178();
        func_0209f914(4, 0, 5, 0x34);
        func_02090f88();
        if (arg0 == 0) {
            func_02091b00(func_0201e20c(), 0);
        } else {
            func_0202a580();
            func_0209fa70(0);
            func_0209fa70(1);
            func_0209fa70(2);
            func_0209fa70(3);
            func_0209fa70(4);
            func_0209fa70(5);
            func_0209fa70(6);
            func_0209fa70(7);
            func_0209e1bc(0);
            func_0209e204(0);
            func_02029668();
            func_020925c8();
            func_0209e31c();
        }
    }
    M2C_FIELD(&data_02119510, s32 **, 0xC) = NULL;
}
