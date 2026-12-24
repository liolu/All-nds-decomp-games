/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
s32 func_0202b014();
extern s32 data_0210f174[];
extern M2C_UNK data_0210f1b4;
extern M2C_UNK data_0210f21c;
void func_02046bdc(void) {
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    int temp_r9;
    s32 var_r10;
    func_0202f368();
    temp_r0                                    = func_0202b024(1, &data_0210f1b4, 0, -1, 0);
    *((s32 *) (((s8 *) data_0210f174) + 0x34)) = temp_r0;
    func_0202b014(temp_r0, 0xBC, 0x59, 0xC);
    temp_r0_2                               = func_0202b024(1, &data_0210f1b4, 2, -1, 0);
    *((s32 *) (((s8 *) data_0210f174) + 0)) = temp_r0_2;
    func_0202b014(temp_r0_2, 0x70, 0x78, 0xB);
    temp_r0_3                               = func_0202b024(1, &data_0210f1b4, 1, -1, 0);
    *((s32 *) (((s8 *) data_0210f174) + 4)) = temp_r0_3;
    func_0202b014(temp_r0_3, 0x70, 0x78, 0xA);
    temp_r0_4                               = func_0202b024(1, &data_0210f1b4, 3, -1, 0);
    *((s32 *) (((s8 *) data_0210f174) + 8)) = temp_r0_4;
    func_0202b014(temp_r0_4, 0x70, 0x78, 8);
    temp_r0_5                                  = func_0202b024(1, &data_0210f1b4, -1, 0, 0);
    *((s32 *) (((s8 *) data_0210f174) + 0x38)) = temp_r0_5;
    func_0202b014(temp_r0_5, 0x62, 0x19, 6);
    temp_r0_6                                  = func_0202b024(1, &data_0210f1b4, 0xF, -1, 0x80);
    *((s32 *) (((s8 *) data_0210f174) + 0x3C)) = temp_r0_6;
    func_0202b014(temp_r0_6, 0xBC, 0x59, 5);
    temp_r0_7                                  = func_0202b024(1, &data_0210f21c, 7, -1, 1);
    *((s32 *) (((s8 *) data_0210f174) + 0x28)) = temp_r0_7;
    func_0202b014(temp_r0_7, 0x70, 0x190, 9);
    sp4 = 0x78;
    for (var_r10 = 0; var_r10 < 7; var_r10 += 1) {
        temp_r9                = var_r10 + 3;
        data_0210f174[temp_r9] = func_0202b024(1, &data_0210f21c, var_r10, -1, 8);
        func_0202b014(data_0210f174[temp_r9], 0x70, sp4, 8);
        *((s16 *) (((s8 *) data_0210f174[temp_r9]) + 0x1A)) = 0;
    }

    temp_r0_8                                  = func_0202b024(1, &data_0210f21c, -1, 0, 0);
    *((s32 *) (((s8 *) data_0210f174) + 0x2C)) = temp_r0_8;
    func_0202b014(temp_r0_8, 0x70, 0x190, 8);
    temp_r0_9                                  = func_0202b024(1, &data_0210f21c, -1, 1, 0);
    *((s32 *) (((s8 *) data_0210f174) + 0x30)) = temp_r0_9;
    func_0202b014(temp_r0_9, 0x70, 0x190, 7);
}
