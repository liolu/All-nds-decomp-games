#include "m2c.h"

M2C_UNK func_0206739c(); /* extern */
M2C_UNK func_02067a80();                     /* extern */
M2C_UNK func_0206c778();                            /* extern */
M2C_UNK func_0206cb14();                     /* extern */
M2C_UNK func_0206ce04();                            /* extern */
M2C_UNK func_0206cea0();                     /* extern */
M2C_UNK func_0206df08();                     /* extern */
M2C_UNK func_0207c1e0();                     /* extern */
M2C_UNK func_0207e4b4();                            /* extern */
M2C_UNK func_0208b094(); /* extern */
s16 func_020997d0();                                /* extern */
extern void *data_020ee394;
extern M2C_UNK data_0210f388;

void func_0206b0dc(void) {
    func_0208b094(3, 0, 0, 0, 0, 0, 0, 0, 1, 0x16, 3, 0x14, 0, 0x12, 3, 0x10, 4, 0x78);
    func_0207c1e0(1);
    func_0207e4b4();
    M2C_FIELD((void *) 0x04000008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 0) & ~3) | 2);
    M2C_FIELD((void *) 0x04000008, u16 *, 2) = (u16) (M2C_FIELD((void *) 0x04000008, u16 *, 2) & ~3);
    M2C_FIELD((void *) 0x04000008, u16 *, 4) = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 4) & ~3) | 1);
    M2C_FIELD((void *) 0x04000008, u16 *, 6) = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 6) & ~3) | 3);
    M2C_FIELD(data_020ee394, s16 *, 0xE)     = func_020997d0();
    func_0206c778();
    func_0206ce04();
    func_0206cea0(4);
    func_0206df08(2);
    if (M2C_FIELD(data_020ee394, u8 *, 0x10) == 1) {
        func_02067a80(0xD2);
        func_0206cb14(0);
    } else {
        func_02067a80(0xD4);
        func_0206cb14(5);
    }
    M2C_FIELD(data_020ee394, s8 *, 0xA) = 1;
    func_0206739c(0x7FFF, 0x1F, 2, 2, 0x1E, 1);
    M2C_FIELD(&data_0210f388, s8 *, 4) = 0x10;
}
