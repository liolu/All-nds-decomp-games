/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK VBlankIntrWait();                           /* extern */
M2C_UNK func_020016f4();                            /* extern */
M2C_UNK func_02003148();                            /* extern */
M2C_UNK func_02004ca8();                            /* extern */
M2C_UNK func_02004d84();                            /* extern */
M2C_UNK func_020073d4();                            /* extern */
M2C_UNK func_02007484();                            /* extern */
M2C_UNK func_02007ffc();                            /* extern */
s32 func_0200806c();                                /* extern */
M2C_UNK func_02008084();                            /* extern */
M2C_UNK func_020080dc();   /* extern */
M2C_UNK func_0200a8b0();            /* extern */
M2C_UNK func_0200b244();   /* extern */
M2C_UNK func_0200f0ec();                            /* extern */
M2C_UNK func_02012954();                            /* extern */
M2C_UNK func_02012bb4();                            /* extern */
M2C_UNK func_02014ba0();                            /* extern */
M2C_UNK func_02014f4c();                            /* extern */
M2C_UNK func_0201511c();                            /* extern */
M2C_UNK func_02018018();                            /* extern */
M2C_UNK func_0201863c();                            /* extern */
M2C_UNK func_02029958();                            /* extern */
M2C_UNK func_0203be9c();                     /* extern */
M2C_UNK func_02040fd8();                      /* extern */
M2C_UNK func_02042588(); /* extern */
M2C_UNK func_02042bf0();          /* extern */
M2C_UNK func_0204f4a4();                     /* extern */
M2C_UNK func_0204f50c();            /* extern */
M2C_UNK func_0205d130(); /* extern */
M2C_UNK func_0205e57c();    /* extern */
M2C_UNK func_02060024();             /* extern */
M2C_UNK func_020612ec();                            /* extern */
extern void *data_0208ac20;
extern M2C_UNK data_020c0764;
extern M2C_UNK func_020125a4;

s32 func_0204c4cc(void) {
    u8 temp_r1;
    void *temp_r4;

    temp_r1 = M2C_FIELD(data_0208ac20, u8 *, 9);
    temp_r4 = data_0208ac20 + 0x31210;
    switch (temp_r1) {
        default:
            break;
        case 0:
            func_0203be9c(4);
            func_0204f4a4(0x3000);
            func_0204f50c(0, 0);
            M2C_FIELD(data_0208ac20, s32 *, 0x3FB78) = 0;
            func_02060024(data_0208ac20 + 0x3FB78, 2);
            func_0205e57c(data_0208ac20 + 0x3FB78, 0, 2);
            func_02012bb4();
            func_02003148();
            func_02007484();
            func_02004d84();
            func_02004ca8();
            func_0200f0ec();
            func_0201511c();
            func_02014f4c();
            func_02014ba0();
            func_0205d130(0x04000050, 0, 7, 6, 0x1F);
            func_020016f4();
            M2C_FIELD(&data_020c0764, s32 *, 0xC) = 0;
            func_02008084();
            func_020080dc(-0x10, -0x10, 1);
            func_02029958();
            M2C_FIELD(data_0208ac20, u8 *, 9) = 1U;
            break;
        case 1:
            func_02018018();
            M2C_FIELD(data_0208ac20, u8 *, 9) = 2U;
            break;
        case 2:
            func_0201863c();
            M2C_FIELD(data_0208ac20, u8 *, 9) = 3U;
            break;
        case 3:
            func_02042bf0(&func_020125a4, -1);
            func_02040fd8(temp_r4);
            M2C_FIELD(data_0208ac20, u8 *, 9) = 4U;
            break;
        case 4:
            func_0200b244(4, 1, 0);
            func_0200a8b0(1, 0);
            func_02042588(0, 0, 0xD8, 0x24, 0x18, 0x48, 0, 0x46B);
            M2C_FIELD(&data_020c0764, s32 *, 0xC) = 6;
            func_020080dc(-0x10, 0, 8);
            M2C_FIELD(data_0208ac20, u8 *, 9) = 5U;
            break;
        case 5:
            if (func_0200806c() == 0) {
                VBlankIntrWait();
                func_020612ec();
                M2C_FIELD(data_0208ac20, u8 *, 9) = 6U;
            }
            break;
    }
    func_020073d4();
    func_02012954();
    func_02007ffc();
    return -1;
}
