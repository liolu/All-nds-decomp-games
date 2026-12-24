#include "m2c.h"

void func_0207de44();
void func_02074194();
s32 func_02074450();
void func_02073ae4();
void func_0206739c();
extern void *data_020eecb8;
extern M2C_UNK data_0210f2ac;
extern M2C_UNK data_0210f388;
extern M2C_UNK func_02073ac4;

void func_02071df4(void) {
    func_0207de44(3, 0, 0, 0, 0, 0, 0, 1, 1, 0, 7, 1, 7, 2, 4, 3, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x1F00) | 0x1C00);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0x1F00) | 0x1C00);
    func_02074194();
    func_02074450(0x100, 3);
    M2C_FIELD(data_020eecb8, s16 *, 0x2E) = 0xFF;
    func_02073ae4();
    M2C_FIELD(&data_0210f2ac, M2C_UNK **, 0x18) = &func_02073ac4;
    func_0206739c(0x7FFF, 0x1F, 3, 2, 0x1E, 2);
    M2C_FIELD(&data_0210f388, u8 *, 4) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 4) + 1);
}
