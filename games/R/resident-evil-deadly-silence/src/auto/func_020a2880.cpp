/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
extern "C" {
extern M2C_UNK data_0213bde0;
extern M2C_UNK data_0213be00;
extern s32 data_0213be10;
extern M2C_UNK data_0213be18;
extern M2C_UNK data_0213be28;
extern M2C_UNK data_0213be30;
extern M2C_UNK data_0213be70;
extern M2C_UNK data_0213be88;
extern M2C_UNK data_0213db0c;
extern s32 data_0213db1c;

s32 func_020a2880(s8 *arg0, s32 *arg1) {
    s32 *var_r1;
    u16 temp_r2;

    var_r1  = (s32 *) (arg1);
    temp_r2 = (u16) (M2C_FIELD(arg0, u16 *, 2));
    switch (temp_r2) {
        default:
            break;
        case 0:
            var_r1 = (s32 *) ((s8 *) &data_0213be00 + (((s32) M2C_FIELD(arg0, u16 *, 4) >> 5) * 4));
            break;
        case 1:
            var_r1 = (s32 *) ((s8 *) &data_0213bde0 + (((s32) M2C_FIELD(arg0, u16 *, 4) >> 5) * 4));
            break;
        case 2:
            var_r1 = (s32 *) ((s8 *) &data_0213be28 + (((s32) M2C_FIELD(arg0, u16 *, 4) >> 5) * 4));
            break;
        case 3:
            var_r1 = (s32 *) ((s8 *) &data_0213be30 + (((s32) M2C_FIELD(arg0, u16 *, 4) >> 5) * 4));
            break;
        case 4:
            var_r1 = (s32 *) ((s8 *) &data_0213be18 + (((s32) M2C_FIELD(arg0, u16 *, 4) >> 5) * 4));
            break;
        case 5:
            var_r1 = (s32 *) (&data_0213be10);
            break;
        case 6:
            var_r1 = (s32 *) (&data_0213db1c);
            break;
        case 7:
            var_r1 = (s32 *) ((s8 *) &data_0213be88 + (((s32) M2C_FIELD(arg0, u16 *, 4) >> 5) * 4));
            break;
        case 8:
            var_r1 = (s32 *) ((s8 *) &data_0213be70 + (((s32) M2C_FIELD(arg0, u16 *, 4) >> 5) * 4));
            break;
        case 9:
            var_r1 = (s32 *) ((s8 *) &data_0213db0c + (((s32) M2C_FIELD(arg0, u16 *, 4) >> 5) * 4));
            break;
    }
    if (M2C_FIELD(arg0, u16 *, 6) != 0) {
        *var_r1 |= 0x80000000U >> (M2C_FIELD(arg0, u16 *, 4) & 0x1F);
    } else {
        *var_r1 &= ~(0x80000000U >> (M2C_FIELD(arg0, u16 *, 4) & 0x1F));
    }
    return (s32) (0);
}
}
