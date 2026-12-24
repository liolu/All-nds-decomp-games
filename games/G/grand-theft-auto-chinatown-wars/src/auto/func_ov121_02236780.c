/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205baf4();
s32 func_02005174();
s32 func_02004b54();
s32 func_0205ba4c();
void func_ov121_022361e0();
void func_020cc5b0();
extern M2C_UNK data_021e1a3c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
void func_ov121_02236780(void *arg0) {
    s32 var_r5;
    s32 temp_r1;
    s32 temp_r6;
    u8 var_r1;
    void *temp_r4;
    temp_r4 = *((void **) (((s8 *) (&data_021e1a3c)) + 4));
    temp_r6 = *((s32 *) (((s8 *) arg0) + 4));
    if (((s32) (*((s32 *) (((s8 *) arg0) + 8)))) > 0xB4) {
        if ((*((u8 *) (((s8 *) temp_r4) + 0x2EC))) == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        *((u8 *) (((s8 *) temp_r4) + 0x2EC)) = var_r1;
        func_0205baf4(temp_r6, 2);
        if ((*((u8 *) (((s8 *) temp_r4) + 0x2EC))) != 0) {
            var_r5 = 0x4CE;
        } else {
            var_r5 = 0x4CF;
        }
        func_0205ba4c(temp_r6, func_02004b54(func_02005174(), var_r5 - 0x4C0), 0, *((s32 *) (((s8 *) temp_r4) + 0x1FC)),
                      *((s32 *) (((s8 *) temp_r4) + 0x200)), 0xB0, 0xC, 0x40, 1);
        temp_r1 = *((s32 *) (((s8 *) temp_r6) + 0xBC));
        if (temp_r1 != 0) {
            if (var_r5 == 0x4CE) {
                func_ov121_022361e0((s32) temp_r4, temp_r1, 1);
                func_020cc5b0((*((M2C_UNK *) (((s8 *) (&data_027e06f8)) + (data_027e06f4 * 4)))) + 0xD8, 0, 0);
                return;
            }
            func_ov121_022361e0((s32) temp_r4, temp_r1, 5);
            func_020cc5b0((*((M2C_UNK *) (((s8 *) (&data_027e06f8)) + (2 * (data_027e06f4 * 2))))) + 0xD8, 1, 0);
        }
    }
}
