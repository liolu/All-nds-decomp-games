/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02001014(u8);                          /* extern */
M2C_UNK func_020010d4(M2C_UNK);                     /* extern */
u32 func_020010e4();                                /* extern */
s32 func_020011f8(M2C_UNK);                         /* extern */
s32 func_02001a7c(M2C_UNK);                         /* extern */
M2C_UNK func_02001cfc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02001d70(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_02002918();                                /* extern */
M2C_UNK func_0200295c();                            /* extern */
M2C_UNK func_02005534();                            /* extern */
M2C_UNK func_02008798(void *);                      /* extern */
M2C_UNK func_0200f4cc(M2C_UNK);                     /* extern */
M2C_UNK func_02011974();                            /* extern */
M2C_UNK func_0201204c(M2C_UNK);                     /* extern */
M2C_UNK func_0201274c();                            /* extern */
s32 func_020213f4(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02028af0(s32, M2C_UNK);                /* extern */
s32 func_0202eb7c();                                /* extern */
s32 func_0202f884();                                /* extern */
M2C_UNK func_020a4de4(M2C_UNK);                     /* extern */
M2C_UNK func_020a8a28(M2C_UNK, M2C_UNK *);          /* extern */
extern u32 data_020d6050;
extern void *data_020d6054;
extern M2C_UNK func_02000fd0;

s32 func_0202f464(void) {
    u8 temp_r4;

    switch (data_020d6050) {
        default:
            break;
        case 0:
            func_02001cfc(0, 0x3F, 0xF);
            func_02001cfc(1, 0x3F, 0xF);
            func_0200295c();
            data_020d6050 = 1;
            break;
        case 1:
            if (func_02001a7c(2) != 0) {
                if (func_0202f884() == 0) {
                    func_020a8a28(1, &func_02000fd0);
                    func_020a4de4(1);
                    data_020d6050 = 5;
                } else {
                    func_02001d70(0, 0x3F, 0x1E);
                    func_02001d70(1, 0x3F, 0x1E);
                    func_020010d4(4);
                    data_020d6050 = 2;
                }
            }
            break;
        case 2:
            func_0201274c();
            func_02028af0((M2C_FIELD(data_020d6054, u8 *, 0x7E48) * 0x2D8) + (s32) (data_020d6054 + 0x7580), 0x64);
            func_02028af0((M2C_FIELD(data_020d6054, u8 *, 0x8730) * 0x2D8) + (s32) (data_020d6054 + 0x7E68), 0x64);
            if ((func_02002918() == 0xA) && (func_020010e4() >= 7U) && (func_0202eb7c() != 0)) {
                func_0201204c(0);
                data_020d6050 = 3;
            }
            if (func_020010e4() == 0x14) {
                func_0201204c(0);
                data_020d6050 = 6;
            } else if ((func_020011f8(0x200) != 0) && (func_020011f8(0x100) != 0) && (func_020011f8(4) != 0) &&
                       (func_020011f8(8) != 0) && (func_020011f8(1) == 0) && (func_020011f8(2) == 0) &&
                       (func_020011f8(0x400) == 0) && (func_020011f8(0x800) == 0)) {
                func_02001cfc(0, 0x3F, 0xA);
                func_02001cfc(1, 0x3F, 0xA);
                func_0200f4cc(0xA);
                M2C_FIELD(data_020d6054, s32 *, 0x1BE60) = 8;
                data_020d6050                            = 8;
            }
            break;
        case 3:
            func_0201274c();
            func_02028af0((M2C_FIELD(data_020d6054, u8 *, 0x7E48) * 0x2D8) + (s32) (data_020d6054 + 0x7580), 0x64);
            func_02028af0((M2C_FIELD(data_020d6054, u8 *, 0x8730) * 0x2D8) + (s32) (data_020d6054 + 0x7E68), 0x64);
            if (func_020213f4((M2C_FIELD(data_020d6054, u8 *, 0x7E48) * 0x2D8) + (s32) (data_020d6054 + 0x7580), 0x11) == 0) {
                data_020d6050 = 5;
            }
            break;
        case 5:
            func_02001cfc(0, 0x3F, 0x1E);
            func_02001cfc(1, 0x3F, 0x1E);
            func_0200f4cc(0x1E);
            data_020d6050 = 7;
            break;
        case 6:
        case 7:
        case 8:
            if (func_02001a7c(2) != 0) {
                temp_r4 = (u8) M2C_FIELD(data_020d6054, u16 *, 0x1BCAE);
                func_02011974();
                func_02005534();
                func_020a8a28(1, &func_02000fd0);
                func_020a4de4(1);
                func_02008798(data_020d6054);
                if (data_020d6050 == 7) {
                    if (func_02002918() == 0xA) {
                        func_02001014(0xDU);
                    } else {
                        func_02001014(0xCU);
                    }
                } else if (data_020d6050 == 6) {
                    if (func_02002918() == 0xA) {
                        func_02001014(0xDU);
                    } else {
                        func_02001014(temp_r4);
                    }
                } else if (func_02002918() == 0xA) {
                    func_02001014(0xDU);
                } else {
                    func_02001014(0xFU);
                }
                data_020d6050 = 0;
            }
            break;
    }
    return 1;
}
