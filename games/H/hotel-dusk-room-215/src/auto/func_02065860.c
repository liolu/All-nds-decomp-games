#include "m2c.h"

void func_0209a4e4();
void func_0209a500();
void func_0209ab58();
void func_0209a9a4();
extern M2C_UNK data_020f55a4;

void func_02065860(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x34);
    func_0209a4e4(arg0 + 0x3C, M2C_FIELD((arg0 + (temp_r2 * 4)), s32 *, 0x70),
                  (s32) M2C_FIELD((arg0 + (temp_r2 * 2)), s16 *, 0xB8), 6);
    func_0209a500(arg0 + 0x3C, *((s32 *) ((s8 *) &data_020f55a4 + ((M2C_FIELD(arg0, s32 *, 0x34) - 1) * 8))));
    func_0209ab58(arg0 + 0x3C);
    func_0209a9a4(arg0 + 0x3C);
}
