/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02021f80();    /* extern */
s32 func_0202edac();                       /* extern */
M2C_UNK func_0202f280();  /* extern */
M2C_UNK func_0205f354();                            /* extern */
M2C_UNK func_0205f570();                     /* extern */
s32 func_02065ce4();                                /* extern */
s32 func_02065cf0();                                /* extern */
M2C_UNK func_02083bd8();              /* extern */
extern void *data_020e06b0;
extern M2C_UNK data_02133188;
extern M2C_UNK data_021331d8;

void func_0205d658(void) {
    M2C_UNK sp0;
    s32 temp_r0;
    u32 temp_r0_2;

    if (func_0202edac(&sp0) == 0) {
        func_02021f80(data_020e06b0 + 0x5CC, 0, 3);
        M2C_FIELD(data_020e06b0, s8 *, 0x5CE) = 0;
        M2C_FIELD(data_020e06b0, s8 *, 0x5CD) = 1;
        M2C_FIELD(data_020e06b0, s8 *, 0x5CC) = 0;
        if (M2C_FIELD(data_020e06b0, s32 *, 0x44) == 0) {
            temp_r0 = M2C_FIELD(data_020e06b0, s32 *, 0x40);
            switch (temp_r0) {                      /* switch 1; irregular */
                case 6:                                 /* switch 1 */
                    temp_r0_2 = M2C_FIELD(data_020e06b0, s32 *, 0x6D4) - 0xB;
                    switch (temp_r0_2) {                /* switch 2 */
                        default:                            /* switch 2 */
                            break;
                        case 0:                             /* switch 2 */
                        case 2:                             /* switch 2 */
                        case 3:                             /* switch 2 */
                            func_0202f280(0x831, 0, 0, 0x101);
                            break;
                        case 1:                             /* switch 2 */
                            func_02083bd8(&data_02133188, func_02065ce4());
                            func_02083bd8(&data_021331d8, func_02065cf0());
                            func_0202f280(0x830, 0, 0, 0x101);
                            break;
                    }
                    func_0205f570(0x7A);
                    return;
                case 7:                                 /* switch 1 */
                    func_0205f570(0x70);
                    return;
            }
        } else {
            func_0205f354();
            func_0205f570(0x6E);
        }
    }
}
