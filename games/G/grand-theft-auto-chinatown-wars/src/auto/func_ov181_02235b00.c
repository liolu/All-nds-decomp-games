/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020538d0();
s32 func_0200be2c();
void func_0200c384();
void func_0200c420();
void func_020a8444();
void func_020a8364();
extern M2C_UNK data_021ec7a8;
extern s32 data_027e02cc;
void func_ov181_02235b00(s32 arg0, s32 arg1) {
    s16 temp_r2;
    s16 temp_r2_2;
    s16 temp_r6;
    s16 temp_r6_2;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    void *temp_r0_2;
    void *temp_r0_4;
    void *temp_r0_5;
    func_020538d0(arg0, arg1);
    temp_r0 = *((s32 *) (((s8 *) arg0) + 0x2C8));
    switch (temp_r0) {
        case 4:
            temp_r0_2 = *((void **) (((s8 *) arg0) + 0xD8));
            temp_r6   = *((s16 *) (((s8 *) temp_r0_2) + 0x18));
            if ((((s32) (*((s16 *) (((s8 *) arg1) + 8)))) > ((s32) temp_r6)) &&
                (((s32) (*((s16 *) (((s8 *) arg1) + 8)))) < ((s32) (temp_r6 + func_0200be2c(temp_r0_2))))) {
                temp_r0_2 = *((void **) (((s8 *) arg0) + 0xD8));
                temp_r2   = *((s16 *) (0xA + ((s8 *) arg1)));
                temp_r1   = *((s16 *) (((s8 *) temp_r0_2) + 0x1A));
                temp_r1   = temp_r1 - 0x100;
                if ((((s32) temp_r2) > temp_r1) &&
                    (((s32) temp_r2) < ((s32) (temp_r1 + (*((u8 *) (((s8 *) temp_r0_2) + 0x15))))))) {
                    *((s32 *) (((s8 *) arg0) + 0x2C0)) = 2;
                    *((s32 *) (((s8 *) arg0) + 0x2B0)) = (s32) data_027e02cc;
                    *((s32 *) (((s8 *) arg0) + 0x2C8)) = 5;
                    func_0200c384(*((s32 *) (((s8 *) arg0) + 0xC8)), 1);
                    func_0200c420((s32) (*((void **) (((s8 *) arg0) + 0xDC))), 0);
                    func_020a8444(&data_021ec7a8);
                    func_020a8364(&data_021ec7a8, 0x15B, 0, 0, 1, 1, 0, 1);
                    *((s8 *) (((s8 *) arg0) + 0x2AA)) = 1;
                    return;
                }
            }
            return;

        case 5:
            temp_r0_4 = *((void **) (((s8 *) arg0) + 0xD8));
            temp_r6_2 = *((s16 *) (((s8 *) temp_r0_4) + 0x18));
            if ((((s32) (*((s16 *) (((s8 *) arg1) + 8)))) > ((s32) temp_r6_2)) &&
                (((s32) (*((s16 *) (((s8 *) arg1) + 8)))) < ((s32) (temp_r6_2 + func_0200be2c(temp_r0_4))))) {
                temp_r0_5 = *((void **) (((s8 *) arg0) + 0xD8));
                temp_r2_2 = *((s16 *) (((s8 *) arg1) + 0xA));
                temp_r1_2 = *((s16 *) (((s8 *) temp_r0_5) + 0x1A));
                temp_r1_2 -= 0x100;
                if ((((s32) temp_r2_2) > temp_r1_2) &&
                    (((s32) temp_r2_2) < ((s32) (temp_r1_2 + (*((u8 *) (((s8 *) temp_r0_5) + 0x15))))))) {
                    temp_r0_2 = *((void **) (((s8 *) arg0) + 0xDC));
                    if ((*((u8 *) (((s8 *) temp_r0_2) + 0xC))) != 0) {
                        func_0200c420(temp_r0_2, 0);
                        func_0200c384(*((s32 *) (((s8 *) arg0) + 0xC8)), 1);
                    }
                    *((s8 *) (((s8 *) arg0) + 0x2AA)) = 1;
                }
            }
            break;
    }
}
