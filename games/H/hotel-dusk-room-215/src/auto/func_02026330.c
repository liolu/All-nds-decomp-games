#include "m2c.h"

void func_0208da50();
s32 func_020d9110();
s32 func_0208db78();
extern M2C_UNK data_02107740;

s32 func_02026330(void *arg0, s32 arg1, s32 arg2, s16 arg3) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r5;

    if ((arg2 < 0) || (arg2 > 5) ||
        (((struct {
             u8 p[0xD0];
             s16 v[1];
         } *) (arg0))
             ->v[arg2] != -1)) {
        return -1;
    }
    M2C_FIELD(arg0, s16 *, 0x110) = arg3;
    func_0208da50(&data_02107740, arg1, (s32) M2C_FIELD(arg0, s16 *, 0x110), 0, 0);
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
    temp_r4 = func_020d9110(*(s32 *) (temp_r0 + (arg2 * 8)));
    func_0208db78(&data_02107740,
                  (s32) ((struct {
                      u8 p[0xD0];
                      s16 v[1];
                  } *) (arg0))
                      ->v[arg2],
                  (s32) M2C_FIELD(arg0, s16 *, 0x110), temp_r4, func_020d9110(*(s32 *) (temp_r5 + (arg2 * 8))), 0x80000000,
                  -1);
    ((struct {
        u8 p[0xD0];
        s16 v[1];
    } *) (arg0))
        ->v[arg2] = (s16) arg1;
    return arg2;
}
