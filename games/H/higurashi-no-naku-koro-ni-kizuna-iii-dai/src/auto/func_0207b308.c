#include "m2c.h"

void func_020028d4();
void func_02002a74();
void func_0200148c();
void func_02002b9c();
void func_02002d58();
s32 func_02002814();
void func_0207b58c();
void func_0207b4bc();
extern M2C_UNK data_0224214c;

void func_0207b308(s32 arg0, s32 arg1) {
    func_020028d4();
    func_02002a74();
    func_0200148c(1, 0, 1);
    M2C_FIELD((void *) 0x04000060, u16 *, 0)     = (u16) (M2C_FIELD((void *) 0x04000060, u16 *, 0) & 0xFFFFCFFD);
    M2C_FIELD((void *) 0x04000060, u16 *, 0)     = (u16) ((M2C_FIELD((void *) 0x04000060, u16 *, 0) & ~0x3000) | 0x10);
    M2C_FIELD((void *) 0x04000060, u16 *, 0)     = (u16) ((M2C_FIELD((void *) 0x04000060, u16 *, 0) & ~0x3000) | 8);
    M2C_FIELD((void *) 0x04000060, s32 *, 0x4E0) = 1;
    func_02002b9c(0, 0, 0x7FFF, 0x3F, 0);
    M2C_FIELD((void *) 0x04000580, s32 *, 0)      = 0xBFFF0000;
    M2C_FIELD(&data_0224214c, s32 *, 0)           = 0x600;
    M2C_FIELD(&data_0224214c, s32 *, 4)           = -0x600;
    M2C_FIELD(&data_0224214c, s32 *, 8)           = -0x800;
    M2C_FIELD(&data_0224214c, s32 *, 0xC)         = 0x800;
    M2C_FIELD(&data_0224214c, s32 *, 0x10)        = -0x2000;
    M2C_FIELD(&data_0224214c, s32 *, 0x14)        = 0x2000;
    M2C_FIELD((void *) 0x04000580, s32 *, -0x134) = 0;
    func_02002d58(M2C_FIELD(&data_0224214c, s32 *, 0), M2C_FIELD(&data_0224214c, s32 *, 4),
                  M2C_FIELD(&data_0224214c, s32 *, 8), M2C_FIELD(&data_0224214c, s32 *, 0xC),
                  M2C_FIELD(&data_0224214c, s32 *, 0x10), M2C_FIELD(&data_0224214c, s32 *, 0x14), 0x1000, 1, 0);
    func_02002814(0x04000050, 1, 0x3E, 0, 0);
    func_0207b58c(arg0, arg1);
    func_0207b4bc(0, 0);
}
