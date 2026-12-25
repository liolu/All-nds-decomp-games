/* compiler: 2.0/sp2p2 -O2,p */
#include "m2c.h"

extern M2C_UNK data_020b8c08;
extern u8 data_020bca00;

void func_ov003_020c5320(void *arg0) {
    s32 var_r10_2;
    s32 var_r10;
    s32 var_r3;
    s32 var_r4_2;
    s8 *var_r4;
    s32 temp_r5;
    void *temp_r6_2;
    void *temp_r6;
    s32 var_r9;
    void *temp_r9_2;
    void *temp_r9;

    if (M2C_FIELD(arg0, u8 *, 0xBC) != 0) {
        var_r4 = (s8 *) (&data_020bca00);
        var_r3 = 0;
        do {
            var_r3 += 1;
            *(u8 *) var_r4 &= ~0x80;
            var_r4 += 1;
        } while (var_r3 < 0x1FF);
    }
    var_r4_2 = 0;
    do {
        temp_r6 = arg0 + var_r4_2;
        temp_r5 = (((u8) (var_r4_2 + 1) - 1) * 0x148) + (s32) &data_020b8c08;
        if (M2C_FIELD(temp_r6, u8 *, 0xBD) != 0) {
            var_r10 = 0;
            do {
                temp_r9 = temp_r5 + var_r10;
                var_r10 += 1;
                M2C_FIELD(temp_r9, s8 *, 0x132) = 0;
            } while (var_r10 < 3);
        }
        if (M2C_FIELD(temp_r6, u8 *, 0xD9) != 0) {
            var_r10_2 = 0;
            do {
                temp_r9_2                         = temp_r5 + var_r10_2;
                M2C_FIELD(temp_r9_2, s8 *, 0x135) = 0;
                var_r10_2 += 1;
            } while (var_r10_2 < 5);
        }
        if (M2C_FIELD(temp_r6, u8 *, 0xF5) != 0) {
            var_r9 = 0;
            do {
                temp_r6_2 = temp_r5 + var_r9;
                var_r9 += 1;
                M2C_FIELD(temp_r6_2, s8 *, 0x13A) = 0;
            } while (var_r9 < 3);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 0x1C);
}
