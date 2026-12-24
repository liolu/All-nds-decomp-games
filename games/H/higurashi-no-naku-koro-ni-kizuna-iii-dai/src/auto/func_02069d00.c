#include "m2c.h"

s32 func_0207c2d4();
void func_0207de44();
void func_02001510();
void func_0207e4b4();
s32 func_02068350();
void func_02068500();
s32 func_02068558();
void func_02096854();
s32 func_020968e0();
void func_0206852c();
M2C_UNK func_0207c200();   /* extern */
extern M2C_UNK data_021053d0;
extern s8 data_0210f388;
extern M2C_UNK data_02111958;

void func_02069d00(void) {
    switch (M2C_FIELD(&data_021053d0, u8 *, 0xEC8)) {
        default:
            break;
        case 0:
            if (func_0207c2d4() != 3) {
                break;
            }
            M2C_FIELD(&data_021053d0, u8 *, 0xEC8) = (u8) (M2C_FIELD(&data_021053d0, u8 *, 0xEC8) + 1);
            break;
        case 1:
            func_0207de44(3, 0, 0, 0, 0, 0, 0, 0, 1, 3, 7, 2, 5, 1, 4, 0, /* extra? */ 1, /* extra? */ 0, /* extra? */ 1);
            func_02001510(0x0400006C, -0x10);
            func_02001510(0x0400106C, -0x10);
            func_0207e4b4();
            M2C_FIELD((void *) 0x05000000, s16 *, 0)     = 0;
            M2C_FIELD((void *) 0x05000000, s16 *, 0x400) = 0;
            func_02068350(0, 0xA, 1);
            func_0207c200(3, 0, 0x10);
            M2C_FIELD(&data_021053d0, u8 *, 0xEC8) = (u8) (M2C_FIELD(&data_021053d0, u8 *, 0xEC8) + 1);
            break;
        case 2:
            if (func_0207c2d4() != 3) {
                break;
            }
            func_02068500();
            M2C_FIELD(&data_021053d0, u8 *, 0xEC8) = (u8) (M2C_FIELD(&data_021053d0, u8 *, 0xEC8) + 1);
            break;
        case 3:
            if (func_02068558() == 0) {
                break;
            }
            func_02096854((s32) M2C_FIELD(&data_02111958, u8 *, 2));
            M2C_FIELD(&data_021053d0, u8 *, 0xEC8) = (u8) (M2C_FIELD(&data_021053d0, u8 *, 0xEC8) + 1);
            break;
        case 4:
            if (func_020968e0() == 0) {
                break;
            }
            func_0206852c();
            M2C_FIELD(&data_021053d0, u8 *, 0xEC8) = (u8) (M2C_FIELD(&data_021053d0, u8 *, 0xEC8) + 1);
            break;
        case 5:
            if (func_02068558() == 0) {
                break;
            }
            M2C_FIELD(&data_021053d0, u8 *, 0xEC8) = 0U;
            data_0210f388                          = 7;
            func_0207c200(3, 1, 0x10);
            break;
    }
}
