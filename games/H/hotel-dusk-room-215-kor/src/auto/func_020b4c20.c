#include "m2c.h"

void func_0208f618();
s32 func_0208f6d0();
void func_0208f3e8();
s32 func_0208f510();
extern M2C_UNK data_020fc8d0;
extern M2C_UNK data_020fc8d2;
extern M2C_UNK data_02107bac;

void func_020b4c20(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r3;

    if (arg1 >= 6) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 != -1) {
        func_0208f618(&data_02107bac, (s32) (s16) temp_r1, 0);
        func_0208f6d0(&data_02107bac, (s32) (s16) M2C_FIELD(arg0, s32 *, 4), 0);
    }
    switch (arg1) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s32 *, 4) = -1;
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 4) = 0x14;
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 4) = 0x15;
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 4) = 0x12;
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 4) = 0x13;
            break;
        case 5:
            M2C_FIELD(arg0, s32 *, 4) = 0x1E;
            break;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) < 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    func_0208f3e8(&data_02107bac, (s32) (s16) M2C_FIELD(arg0, s32 *, 4), 0, 0, 0);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0) * 4;
    func_0208f510(&data_02107bac, (s32) (s16) M2C_FIELD(arg0, s32 *, 4), 0,
                  (s32) (s16) (M2C_FIELD(arg0, s32 *, 8) + *(s16 *) ((s8 *) &data_020fc8d0 + temp_r3)),
                  (s32) (s16) (M2C_FIELD(arg0, s32 *, 0xC) + *(s16 *) ((s8 *) &data_020fc8d2 + temp_r3)), 0x80000000, 0);
}
