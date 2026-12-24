/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
s32 func_020a83c8();                       /* extern */
M2C_UNK func_020ab69c();                   /* extern */
s32 func_020abb00();                       /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_ov062_022240d0();                /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov062_02223d28(void *arg0) {
    s8 *here_0;
    s32 sp10[1];
    u32 temp_r0;

    here_0  = (s8 *) sp10;
    *here_0 = 0;
    if (func_020abb00(here_0, 0x48) != 0) {
        func_020ab69c(&data_021ebfe3);
    }
    func_020ada7c(&data_021ec67c, 1, 1);
    temp_r0                      = M2C_FIELD(arg0, u32 *, 0x1C) + 1;
    M2C_FIELD(arg0, u32 *, 0x1C) = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_020a8364(&data_021ec7a8, 0x4C1, 0, 0x5A, 0, 0, 1, 0);
            func_020a8364(&data_021ec7a8, 0x4C7, 0, 0x5A, 0, 0, 1, 0);
            break;
        case 2:
            if (func_020a83c8(&data_021ec7a8) == 0) {
                func_020a8364(&data_021ec7a8, 0x4C2, 0, 0x5A, 1, 1, 1, 0);
            }
            break;
        case 3:
            if (func_020a83c8(&data_021ec7a8) == 0) {
                func_020a8364(&data_021ec7a8, 0x4C3, 0, 0x5A, 1, 1, 1, 0);
            }
            break;
        case 4:
            if (func_020a83c8(&data_021ec7a8) == 0) {
                func_020a8364(&data_021ec7a8, 0x4C5, 0, 0x5A, 1, 1, 1, 0);
            }
            break;
        case 5:
            if (func_020a83c8(&data_021ec7a8) == 0) {
                func_020a8364(&data_021ec7a8, 0x4C8, 0, 0x5A, 1, 1, 1, 0);
            }
            break;
        case 6:
            if (func_020a83c8(&data_021ec7a8) == 0) {
                func_020a8364(&data_021ec7a8, 0x4C4, 0, 0x5A, 1, 1, 1, 0);
            }
            break;
        case 7:
            if (func_020a83c8(&data_021ec7a8) == 0) {
                func_020a8364(&data_021ec7a8, 0x4C6, 0, 0x5A, 1, 1, 1, 0);
            }
            break;
    }
    if (M2C_FIELD(arg0, u32 *, 0x1C) == 1) {
        func_020af454(arg0);
        return;
    }
    func_ov062_022240d0(arg0);
}
