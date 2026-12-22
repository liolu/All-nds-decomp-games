/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02021f80();    /* extern */
s32 func_0202edac();                       /* extern */
M2C_UNK func_0202f280();   /* extern */
M2C_UNK func_0204f744();                     /* extern */
M2C_UNK func_0205140c();                            /* extern */
s32 func_02065ce4();                                /* extern */
s32 func_02065cf0();                                /* extern */
M2C_UNK func_02083bd8();              /* extern */
extern void *data_020e0600;
extern M2C_UNK data_02133188;
extern M2C_UNK data_021331d8;

void func_020512c8(void) {
    M2C_UNK sp0;
    s32 temp_r0;
    u32 temp_r0_2;

    if (func_0202edac(&sp0) == 0) {
        func_02021f80(data_020e0600 + 0x5CC, 0, 3);
        M2C_FIELD(data_020e0600, s8 *, 0x5CE) = 0;
        M2C_FIELD(data_020e0600, s8 *, 0x5CD) = 1;
        M2C_FIELD(data_020e0600, s8 *, 0x5CC) = 0;
        if (M2C_FIELD(data_020e0600, s32 *, 0x44) == 0) {
            temp_r0 = M2C_FIELD(data_020e0600, s32 *, 0x40);
            switch (temp_r0) {                      /* switch 1; irregular */
                case 6:                                 /* switch 1 */
                    temp_r0_2 = M2C_FIELD(data_020e0600, u32 *, 0x6E4);
                    switch (temp_r0_2) {                /* switch 2 */
                        default:                            /* switch 2 */
                            break;
                        case 3:                             /* switch 2 */
                        case 5:                             /* switch 2 */
                        case 6:                             /* switch 2 */
                            func_0202f280(0x9AC, 0, data_020e0600 + 0x5D0, 0x10D);
                            break;
                        case 4:                             /* switch 2 */
                            func_02083bd8(&data_02133188, func_02065ce4());
                            func_02083bd8(&data_021331d8, func_02065cf0());
                            func_0202f280(0x9AB, 0, data_020e0600 + 0x5D0, 0x10D);
                            break;
                    }
                    func_0204f744(0xD);
                    return;
                case 7:                                 /* switch 1 */
                    func_0204f744(0x21);
                    return;
            }
        } else {
            func_0205140c();
            func_0204f744(0x1F);
        }
    }
}
