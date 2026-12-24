#include "m2c.h"

void func_02080354();
extern M2C_UNK data_020fe258;
extern s16 data_021f4f74;

void func_0207ef94(void *arg0, s32 arg1) {
    if ((s32) M2C_FIELD(arg0, s16 *, 0x44) <= 0) {
        return;
    }
loop_3:
    M2C_FIELD(arg0, s16 *, 0x44) -= 1;
    if ((s32) M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0x44) * 2)), s16 *, 0x46) < 0) {
        return;
    }
    data_021f4f74 -= 1;
    func_02080354(&data_020fe258, (s32) M2C_FIELD(arg0, u8 *, 0x52),
                  (s32) M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0x44) * 2)), s16 *, 0x46), arg1);
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0x44) * 2)), s16 *, 0x46) = -1;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x44) <= 0) {
        return;
    }
    goto loop_3;
}
