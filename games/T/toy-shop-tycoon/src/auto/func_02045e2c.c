/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02025c68();
void func_0202541c();
void func_0204fc84();
void func_02025b58();
void func_02024fb4();
void func_020491dc();
s32 func_020462e0();
void func_020482ac();
void func_020484b4();
void func_020486ac();
void func_02048958();
void func_02047c88();
void func_02047e1c();
void func_02047fb0();
void func_02048118();
void func_0201b708();
void func_0204b9ec();
void func_02024a04();
s32 func_02033d84();
void func_0204c34c();
s32 func_02048de0();
extern s32 data_0207c668;
extern s32 data_0207c72c;
extern void *data_0207c808;
extern s32 data_02084fec;
extern s32 data_02085068;
extern M2C_UNK data_020850fc;
extern s32 data_020857a8;

s32 func_02045e2c(void *arg0) {
    s32 temp_r0_3;
    u32 temp_r0_2;
    u32 var_r5;
    u8 temp_r0;

    M2C_FIELD(arg0, s8 *, 5) = 1;
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        M2C_FIELD(arg0, s32 *, 0xBE8) = -0x10;
        func_02025c68(data_0207c72c, -0x10);
    }
    if (M2C_FIELD(data_0207c808, s32 *, 0) == 0) {
        func_0202541c(data_0207c72c);
        func_0204fc84(arg0);
    }
    func_02025b58(data_0207c72c);
    func_02024fb4(data_020857a8);
    func_02024fb4(data_02085068);
    if (M2C_FIELD(arg0, s32 *, 0xBE4) != M2C_FIELD(data_0207c808, s32 *, 0x18)) {
        M2C_FIELD(arg0, s8 *, 0x20)   = 0;
        M2C_FIELD(arg0, s32 *, 0xBE4) = (s32) M2C_FIELD(data_0207c808, s32 *, 0x18);
    }
    var_r5  = 0;
    temp_r0 = M2C_FIELD(data_0207c808, u8 *, 0x2C8);
    if (temp_r0 & 4) {
        var_r5 = 3;
    } else if (temp_r0 & 2) {
        var_r5 = 2;
    } else if (temp_r0 & 1) {
        var_r5 = 1;
    }
    if (var_r5 != M2C_FIELD(arg0, u32 *, 0x1C)) {
        func_020491dc(arg0);
        func_020462e0(arg0);
        M2C_FIELD(arg0, u32 *, 0x1C) = var_r5;
        switch (var_r5) {                           /* switch 1 */
            default:                                    /* switch 1 */
                break;
            case 0:                                     /* switch 1 */
                func_020482ac(arg0);
                break;
            case 1:                                     /* switch 1 */
                func_020484b4(arg0);
                break;
            case 2:                                     /* switch 1 */
                func_020486ac(arg0);
                break;
            case 3:                                     /* switch 1 */
                func_02048958(arg0);
                break;
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x1C);
    switch (temp_r0_2) {                            /* switch 2 */
        default:                                        /* switch 2 */
            break;
        case 0:                                         /* switch 2 */
            func_02047c88(arg0);
            break;
        case 1:                                         /* switch 2 */
            func_02047e1c(arg0);
            break;
        case 2:                                         /* switch 2 */
            func_02047fb0(arg0);
            break;
        case 3:                                         /* switch 2 */
            func_02048118(arg0);
            break;
    }
    func_0201b708(data_02084fec, M2C_FIELD(arg0, s32 *, 0x580));
    func_0204b9ec(arg0);
    M2C_FIELD(arg0, s8 *, 0x4B8)  = 0;
    M2C_FIELD(arg0, s8 *, 0x4B9)  = 0;
    M2C_FIELD(arg0, s8 *, 0x14A)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    M2C_FIELD(arg0, s32 *, 0x240) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0xBEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xBE0) = (s32) M2C_FIELD(data_0207c808, s32 *, 0x14);
    if (M2C_FIELD(data_0207c808, s32 *, 0) == 0) {
        func_02024a04(data_0207c668, 1);
        if (M2C_FIELD(data_0207c808, u8 *, 0x2B5) != 0) {
            temp_r0_3 = M2C_FIELD(data_0207c808, s32 *, 4);
            if ((temp_r0_3 != 1) && (temp_r0_3 != 5)) {
                M2C_FIELD(arg0, s8 *, 0xA18) = (s8) func_02033d84(M2C_FIELD(&data_020850fc, s32 *, 8), arg0 + 0xA1C);
            }
        }
    }
    if ((M2C_FIELD(data_0207c808, s32 *, 0) == 0) && (M2C_FIELD(data_0207c808, u8 *, 0x2B5) == 0)) {
        func_0204c34c(arg0);
    }
    if (M2C_FIELD(arg0, u8 *, 0xA10) != 0) {
        func_02048de0(arg0, 0);
        func_02048de0(arg0, 1);
        func_02048de0(arg0, 3);
        M2C_FIELD(arg0, u8 *, 0xA10) = 0U;
    }
    return 1;
}
