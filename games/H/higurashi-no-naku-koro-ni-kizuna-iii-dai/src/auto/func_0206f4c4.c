#include "m2c.h"

void func_02067d5c();
void func_0208af48();
void func_0207de44();
void func_0207c704();
void func_0207c7a0();
s32 func_0207085c();
void func_0208f590();
void func_0207070c();
M2C_UNK func_02070558();                         /* extern */
extern void *data_020ee7ac;
extern M2C_UNK data_021089c8;
extern M2C_UNK data_0210f2ac;
extern M2C_UNK data_0210f388;
extern M2C_UNK func_0202e73c;
extern M2C_UNK func_020706ec;
extern M2C_UNK func_0208c400;

void func_0206f4c4(void) {
    u16 temp_r4;

    func_02067d5c();
    func_0208af48(3, 0, 2, 2, 1, 0, 0, 0, 1, 7, 5, 4, 6, 2, 5, 0, /* extra? */ 1, /* extra? */ 0, /* extra? */ 0x80,
                  /* extra? */ 3, /* extra? */ 2);
    func_0207de44(2, 0, 0, 0, 0, 0, 0, 1, 1, 6, 7, 4, 7, 2, 1, 0, /* extra? */ 1, /* extra? */ 0, /* extra? */ 1);
    func_0207c704(0x20, 0x20, 0, 0, *(u16 *) 0x0400100E | 0x80000000, 0xFFFF);
    func_0207c704(0x20, 0x20, 0, 0, *(u16 *) 0x0400100C | 0x80000000, 0xFFFF);
    M2C_FIELD((void *) 0x04001000, s32 *, 0) = (s32) ((M2C_FIELD((void *) 0x04001000, s32 *, 0) & ~0x1F00) | 0x1C00);
    M2C_FIELD(&data_021089c8, s16 *, 0xE0)   = -1;
    func_0207c7a0(0x40, 0x20, 0, 0, M2C_FIELD((void *) 0x04001000, u16 *, 0xE) | 0x80000000, 0xFFFF);
    M2C_FIELD(&data_0210f2ac, M2C_UNK **, 0xC)  = &func_0208c400;
    M2C_FIELD(&data_0210f2ac, M2C_UNK **, 0x10) = &func_0202e73c;
    M2C_FIELD(&data_0210f2ac, M2C_UNK **, 0x18) = &func_020706ec;
    temp_r4                                     = (u16) func_0207085c((s32) (u16) (M2C_FIELD(data_020ee7ac, u16 *, 6) + 1));
    func_0208f590();
    func_0207070c((s32) (s16) (temp_r4 - 1));
    func_02070558(temp_r4);
    M2C_FIELD(&data_0210f388, u8 *, 4) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 4) + 1);
}
