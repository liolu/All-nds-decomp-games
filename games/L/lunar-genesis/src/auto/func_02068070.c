/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02068284();                            /* extern */
M2C_UNK func_020682b4();                            /* extern */
M2C_UNK func_020682b8();                            /* extern */
M2C_UNK func_020682bc();                            /* extern */
M2C_UNK func_020683b8();                            /* extern */
M2C_UNK func_020684b4();                            /* extern */
M2C_UNK func_020684b8();                            /* extern */
M2C_UNK func_02068574();                            /* extern */
u32 func_02068890();                                /* extern */
M2C_UNK func_020688a0(M2C_UNK);                     /* extern */
M2C_UNK func_0206d8ec(M2C_UNK, u16, s32);           /* extern */
s32 func_0206dcf0();                                /* extern */
s32 func_0206e02c();                                /* extern */
extern u16 data_02138384;
extern s32 data_02138388;
extern s32 data_02138398;
extern s32 data_021383ac;

void func_02068070(void) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r4;
    u32 temp_r0_2;

    temp_r0 = func_0206e02c();
    temp_r4 = data_02138398;
    switch (temp_r0) {                              /* switch 1; irregular */
        case 9:                                         /* switch 1 */
        case 10:                                        /* switch 1 */
            func_020688a0(6);
            break;
        case 7:                                         /* switch 1 */
            temp_r2 = func_0206dcf0();
            data_02138384 += 1;
            func_0206d8ec(0, data_02138384, temp_r2);
            break;
    }
    temp_r0_2 = func_02068890();
    switch (temp_r0_2) {                            /* switch 2 */
        default:                                        /* switch 2 */
            break;
        case 0:                                         /* switch 2 */
            func_02068574();
            break;
        case 2:                                         /* switch 2 */
            func_020684b8();
            break;
        case 3:                                         /* switch 2 */
            func_020684b4();
            break;
        case 1:                                         /* switch 2 */
        case 5:                                         /* switch 2 */
            func_020683b8();
            break;
        case 6:                                         /* switch 2 */
            func_020682bc();
            break;
        case 7:                                         /* switch 2 */
            func_020682b8();
            break;
        case 8:                                         /* switch 2 */
            func_020682b4();
            break;
        case 9:                                         /* switch 2 */
            func_02068284();
            break;
        case 11:                                        /* switch 2 */
            temp_r1       = data_02138388 + 1;
            data_02138388 = temp_r1;
            if (temp_r1 >= 0x14) {
                func_020688a0(0);
                data_02138388 = 0;
            }
            break;
    }
    if (temp_r4 == data_02138398) {
        data_021383ac += 1;
    }
}
