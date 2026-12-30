#include "m2c.h"

void func_0208f3e8();
s32 _ffix();
s32 func_0208f510();
extern M2C_UNK data_02107bac;

s32 func_02026cd8(void *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    s32 temp_r4;
    void *temp_r5;
    s32 sound;
    void *temp_r0;

    if ((arg2 < 0) || (arg2 > 5) ||
        (((struct {
             u8 p[0xD0];
             s16 v[1];
         } *) (arg0))
             ->v[arg2] != -1)) {
        return -1;
    }
    M2C_FIELD(arg0, s16 *, 0x110) = arg3;
    func_0208f3e8(&data_02107bac, arg1, (s32) M2C_FIELD(arg0, s16 *, 0x110), 0, 0);
    temp_r0 = arg0 + 0xDC;
    temp_r5 = arg0 + 0xE0;
    switch (arg2) {
        default:
            break;
        case 0:
            *(s32 *) (temp_r0 + (arg2 * 8)) = 0x40800000;
            *(s32 *) (temp_r5 + (arg2 * 8)) = -0x3DFC0000;
            break;
        case 1:
            *(s32 *) (temp_r0 + (arg2 * 8)) = 0x42A00000;
            *(s32 *) (temp_r5 + (arg2 * 8)) = 0xC2040000;
            break;
        case 2:
            *(s32 *) (temp_r0 + (arg2 * 8)) = 0x431C0000;
            *(s32 *) (temp_r5 + (arg2 * 8)) = -0x3DFC0000;
            break;
        case 3:
            *(s32 *) (temp_r0 + (arg2 * 8)) = 0x40800000;
            *(s32 *) (temp_r5 + (arg2 * 8)) = 0x43808000;
            break;
        case 4:
            *(s32 *) (temp_r0 + (arg2 * 8)) = 0x42A00000;
            *(s32 *) (temp_r5 + (arg2 * 8)) = 0x43808000;
            break;
        case 5:
            *(s32 *) (temp_r0 + (arg2 * 8)) = 0x431C0000;
            *(s32 *) (temp_r5 + (arg2 * 8)) = 0x43808000;
            break;
    }
    sound                         = arg4;
    M2C_FIELD(arg0, s16 *, 0x112) = sound;
    if (sound != -1) {
        temp_r4 = _ffix(*(s32 *) (temp_r0 + (arg2 * 8)));
        func_0208f510(&data_02107bac,
                      ((struct {
                          u8 p[0xD0];
                          s16 v[1];
                      } *) (arg0))
                          ->v[arg2],
                      M2C_FIELD(arg0, s16 *, 0x110), temp_r4, _ffix(*(s32 *) (temp_r5 + (arg2 * 8))), 0x80000000, sound);
    } else {
        temp_r4 = _ffix(*(s32 *) (temp_r0 + (arg2 * 8)));
        func_0208f510(&data_02107bac,
                      ((struct {
                          u8 p[0xD0];
                          s16 v[1];
                      } *) (arg0))
                          ->v[arg2],
                      M2C_FIELD(arg0, s16 *, 0x110), temp_r4, _ffix(*(s32 *) (temp_r5 + (arg2 * 8))), 0x80000000, -1);
    }
    ((struct {
        u8 p[0xD0];
        s16 v[1];
    } *) (arg0))
        ->v[arg2] = (s16) arg1;
    return arg2;
}
