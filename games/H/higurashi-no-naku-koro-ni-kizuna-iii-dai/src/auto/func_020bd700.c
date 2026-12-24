#include "m2c.h"

void func_0208af48();
void func_0207ded0();
void func_0207e4b4();
void func_02006564();
void func_02027f9c();
void func_020bda60();
void func_02027fe0();
void func_02095f44();
void func_020956cc();
extern M2C_UNK data_0210f2ac;
extern M2C_UNK data_0210f388;
extern M2C_UNK data_02110f58;
extern s8 data_022bf430;
extern M2C_UNK func_020893d4;
extern M2C_UNK func_020bf810;

void func_020bd700(void) {
    func_0208af48(1, 0, 0, 0, 0, 0, 0, 0, 0, 7, 7, 4, 0, 7, 4, 7, /* extra? */ 4, /* extra? */ 0, /* extra? */ 0x80,
                  /* extra? */ 3, /* extra? */ 2);
    func_0207ded0(2, 0, 0, 0, 0, 0, 0, 1, 1, 7, 7, 4, 4, 2, 4, 0, /* extra? */ 1, /* extra? */ 0, /* extra? */ 1);
    func_0207e4b4();
    func_02006564(0, &data_02110f58, 0x200);
    M2C_FIELD((void *) 0x04000008, u16 *, 0)   = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 0) & ~3) | 2);
    M2C_FIELD((void *) 0x04000008, u16 *, 2)   = (u16) (M2C_FIELD((void *) 0x04000008, u16 *, 2) & ~3);
    M2C_FIELD((void *) 0x04000008, u16 *, 4)   = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 4) & ~3) | 1);
    M2C_FIELD((void *) 0x04000008, u16 *, 6)   = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 6) & ~3) | 3);
    M2C_FIELD(&data_0210f2ac, M2C_UNK **, 0xC) = &func_020893d4;
    data_022bf430                              = 0;
    func_02027f9c();
    func_020bda60();
    func_02027fe0(&func_020bf810, 3);
    func_02095f44(0xF);
    func_020956cc(0x28);
    M2C_FIELD((void *) 0x05000000, s16 *, 0)     = 0;
    M2C_FIELD((void *) 0x05000000, s16 *, 0x400) = 0;
    M2C_FIELD(&data_0210f388, s8 *, 1)           = 0xB;
}
