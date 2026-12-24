#include "m2c.h"

void func_02078700();
s32 func_0207c2d4();
void func_0207de44();
M2C_UNK func_0207c200();   /* extern */
M2C_UNK func_0207e73c();     /* extern */
M2C_UNK func_02095bfc();                            /* extern */
s32 func_020997d0();                                /* extern */
extern void *data_020ef5d4;
extern M2C_UNK data_020ef658;
extern M2C_UNK data_020ef680;
extern M2C_UNK data_020ef6a8;
extern M2C_UNK data_020ef6d0;
extern M2C_UNK data_020ef6f8;
extern M2C_UNK data_020ef720;
extern M2C_UNK data_020ef748;
extern M2C_UNK data_020ef770;
extern u16 data_0210f200;
extern M2C_UNK data_0210f388;

void func_02077424(void) {
    u8 temp_r1;

    func_02078700();
    temp_r1 = M2C_FIELD(data_020ef5d4, u8 *, 0x36);
    switch (temp_r1) {
        default:
            break;
        case 0:
            M2C_FIELD(data_020ef5d4, u16 *, 0x2A) = (u16) (M2C_FIELD(data_020ef5d4, u16 *, 0x2A) + 1);
            if ((u32) M2C_FIELD(data_020ef5d4, u16 *, 0x2A) <= 0xFU) {
                break;
            }
            if (M2C_FIELD(data_020ef5d4, u8 *, 0x3A) == 0) {
                func_0207c200(3, 4, 4);
            } else {
                func_0207c200(3, 1, 4);
            }
            M2C_FIELD(data_020ef5d4, u8 *, 0x36) = (u8) (M2C_FIELD(data_020ef5d4, u8 *, 0x36) + 1);
            break;
        case 1:
            if (func_0207c2d4() != 3) {
                break;
            }
            M2C_FIELD(data_020ef5d4, u8 *, 0x36) = (u8) (M2C_FIELD(data_020ef5d4, u8 *, 0x36) + 1);
            break;
        case 2:
            func_0207de44(3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 1, 1, 2, 2, 3, 3, /* extra? */ 5, /* extra? */ 0, /* extra? */ 1);
            if (M2C_FIELD(data_020ef5d4, u8 *, 0x3A) == 0) {
                if (func_020997d0() == 1) {
                    func_0207e73c(7, &data_020ef658, func_020997d0());
                    func_0207e73c(3, &data_020ef680, func_020997d0());
                } else {
                    func_0207e73c(3, &data_020ef6a8, func_020997d0());
                    func_0207e73c(7, &data_020ef6d0, func_020997d0());
                }
                func_0207c200(3, 3, 4);
            } else {
                if (func_020997d0() == 1) {
                    func_0207e73c(7, &data_020ef6f8, func_020997d0());
                    func_0207e73c(3, &data_020ef720, func_020997d0());
                } else {
                    func_0207e73c(3, &data_020ef748, func_020997d0());
                    func_0207e73c(7, &data_020ef770, func_020997d0());
                }
                func_0207c200(3, 0, 4);
            }
            if (M2C_FIELD(data_020ef5d4, u8 *, 0x35) == 2) {
                func_02095bfc();
            }
            M2C_FIELD(data_020ef5d4, u8 *, 0x36) = (u8) (M2C_FIELD(data_020ef5d4, u8 *, 0x36) + 1);
            break;
        case 3:
            if (func_0207c2d4() != 3) {
                break;
            }
            M2C_FIELD(data_020ef5d4, u16 *, 0x2A) = 0U;
            M2C_FIELD(data_020ef5d4, u8 *, 0x36)  = (u8) (M2C_FIELD(data_020ef5d4, u8 *, 0x36) + 1);
            break;
        case 4:
            M2C_FIELD(data_020ef5d4, u16 *, 0x2A) = (u16) (M2C_FIELD(data_020ef5d4, u16 *, 0x2A) + 1);
            if (((u32) M2C_FIELD(data_020ef5d4, u16 *, 0x2A) <= 0xE10U) && (data_0210f200 == 0)) {
                break;
            }
            if (M2C_FIELD(data_020ef5d4, u8 *, 0x35) != 0) {
                func_02095bfc();
            }
            M2C_FIELD(&data_0210f388, s8 *, 4)   = 0x15;
            M2C_FIELD(data_020ef5d4, u8 *, 0x36) = 0U;
            break;
    }
}
