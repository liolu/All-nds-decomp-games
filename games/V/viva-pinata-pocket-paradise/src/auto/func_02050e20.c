/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02004174();                 /* extern */
M2C_UNK func_02004184();                 /* extern */
M2C_UNK func_020131f4();                         /* extern */
M2C_UNK func_0202c314();                      /* extern */
s32 func_0203de80();                                /* extern */
M2C_UNK func_020480dc();                         /* extern */
extern void *data_020c2e28;

void func_02050e20(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r4;
    s32 temp_r4_2;
    void *temp_r5;
    void *temp_r5_2;

    if (M2C_FIELD(arg0, s32 *, 0x24) == M2C_FIELD(arg1, s32 *, 0x40)) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x18);
        temp_r5 = data_020c2e28;
        if (temp_r4 != 0) {
            if (func_0203de80() == 3) {
                func_020480dc(temp_r4);
            } else {
                temp_r0 = M2C_FIELD(temp_r5, s32 *, 0x9294);
                if (temp_r0 != temp_r4) {
                    if (temp_r0 != 0) {
                        func_02004184(temp_r0 + 4, temp_r5 + 0x9290);
                    }
                    M2C_FIELD(temp_r5, s32 *, 0x9294) = temp_r4;
                    temp_r0_2                         = M2C_FIELD(temp_r5, s32 *, 0x9294);
                    if (temp_r0_2 != 0) {
                        func_02004174(temp_r0_2 + 4, temp_r5 + 0x9290);
                    }
                }
                M2C_FIELD(temp_r5, s8 *, 0x9298) = 0;
                func_0202c314(temp_r5);
                func_020131f4(temp_r4);
            }
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 0x28) == M2C_FIELD(arg1, s32 *, 0x40)) &&
        (temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x20), temp_r5_2 = data_020c2e28, (temp_r4_2 != 0))) {
        if (func_0203de80() == 3) {
            func_020480dc(temp_r4_2);
            return;
        }
        temp_r0_3 = M2C_FIELD(temp_r5_2, s32 *, 0x9294);
        if (temp_r0_3 != temp_r4_2) {
            if (temp_r0_3 != 0) {
                func_02004184(temp_r0_3 + 4, temp_r5_2 + 0x9290);
            }
            M2C_FIELD(temp_r5_2, s32 *, 0x9294) = temp_r4_2;
            temp_r0_4                           = M2C_FIELD(temp_r5_2, s32 *, 0x9294);
            if (temp_r0_4 != 0) {
                func_02004174(temp_r0_4 + 4, temp_r5_2 + 0x9290);
            }
        }
        M2C_FIELD(temp_r5_2, s8 *, 0x9298) = 0;
        func_0202c314(temp_r5_2);
        func_020131f4(temp_r4_2);
    }
}
