#include "m2c.h"

void func_0209bf8c();
void func_0209bfa8();
void func_0209c600();
void func_0209c44c();
extern M2C_UNK data_020f571c;

void func_02066428(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x34);
    func_0209bf8c(arg0 + 0x3C, M2C_FIELD((arg0 + (temp_r2 * 4)), s32 *, 0x70),
                  (s32) M2C_FIELD((arg0 + (temp_r2 * 2)), s16 *, 0xB8), 6);
    func_0209bfa8(arg0 + 0x3C, *((s32 *) ((s8 *) &data_020f571c + ((M2C_FIELD(arg0, s32 *, 0x34) - 1) * 8))));
    func_0209c600(arg0 + 0x3C);
    func_0209c44c(arg0 + 0x3C);
}
