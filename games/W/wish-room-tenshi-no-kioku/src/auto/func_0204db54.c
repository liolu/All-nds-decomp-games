#include "m2c.h"

void func_02087c90();
void func_02088a5c();

void func_0204db54(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    void *temp_r5;

    temp_r3 = (s16) M2C_FIELD((u8 *) arg0 + 0x100, s16 *, 0x62);
    if (temp_r3 == 1 && arg1 == 0) {
        return;
    }
    if (temp_r3 == 2 && arg1 == 0) {
        return;
    }
    if (temp_r3 == 0xff && arg1 == 0) {
        return;
    }
    temp_r5 = (u8 *) arg0 + 0x1BC + arg1 * 0x130;
    func_02087c90(temp_r5);
    if (arg2 == 0) {
        return;
    }
    func_02088a5c(temp_r5, 0);
}
