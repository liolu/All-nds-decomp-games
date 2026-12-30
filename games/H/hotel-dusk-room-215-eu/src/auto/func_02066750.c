#include "m2c.h"

void func_0209c028();
void func_0209c044();
void func_0209c69c();
void func_0209c4e8();
extern M2C_UNK data_020f7ce0;

void func_02066750(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x34);
    func_0209c028(arg0 + 0x3C, M2C_FIELD((arg0 + (temp_r2 * 4)), s32 *, 0x70),
                  (s32) M2C_FIELD((arg0 + (temp_r2 * 2)), s16 *, 0xB8), 6);
    func_0209c044(arg0 + 0x3C, *((s32 *) ((s8 *) &data_020f7ce0 + ((M2C_FIELD(arg0, s32 *, 0x34) - 1) * 8))));
    func_0209c69c(arg0 + 0x3C);
    func_0209c4e8(arg0 + 0x3C);
}
