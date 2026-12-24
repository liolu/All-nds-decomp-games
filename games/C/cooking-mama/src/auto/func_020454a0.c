/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
extern s16 data_0210ef2c[];
extern M2C_UNK data_0210ef60;
void func_020454a0(void) {
    s32 temp_ip;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r4_2;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r5;
    s32 var_r5_2;
    void *temp_r0;
    temp_r0 = (void *) func_0202f368();
    for (temp_r4_2 = 0; temp_r4_2 < ((s32) ((*((s16 *) (((s8 *) temp_r0) + 0x32))) - 1)); temp_r4_2 += 1) {
        for (var_r5 = temp_r4_2 + 1; var_r5 < ((s32) (*((s16 *) (((s8 *) temp_r0) + 0x32)))); var_r5 += 1) {
            temp_ip = data_0210ef2c[var_r5];
            temp_r2 = data_0210ef2c[temp_r4_2];
            if (((s32) (*((s16 *) (((s8 *) (*((M2C_UNK *) (((s8 *) (&data_0210ef60)) + ((temp_r2 + 0x15) * 4))))) + 8)))) <
                ((s32) (*((s16 *) (((s8 *) (*((M2C_UNK *) (((s8 *) (&data_0210ef60)) + ((temp_ip + 0x15) * 4))))) + 8))))) {
                data_0210ef2c[temp_r4_2] = temp_ip;
                data_0210ef2c[var_r5]    = temp_r2;
            }
        }
    }

    for (var_r5_2 = 0; var_r5_2 < ((s32) (*((s16 *) (((s8 *) temp_r0) + 0x32)))); var_r5_2 += 1) {
        temp_r1   = data_0210ef2c[var_r5_2];
        temp_r4_2 = var_r5_2 + 0xA;
        *((s16 *) (((s8 *) (*((M2C_UNK *) (((s8 *) (&data_0210ef60)) + ((temp_r1 + 0x15) * 4))))) + 0xA)) = temp_r4_2;
    }
}
