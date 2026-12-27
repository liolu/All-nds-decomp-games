#include "m2c.h"

M2C_UNK func_020d2c90();        /* extern */
extern M2C_UNK data_02151900;
extern M2C_UNK data_02151918;
extern M2C_UNK data_02151930;
extern M2C_UNK func_020bdd70;
extern M2C_UNK func_020be1a8;
extern M2C_UNK func_020be4a8;

void func_020e3d08(void) {
    func_020d2c90(&data_02151900, &func_020be4a8);
    func_020d2c90(&data_02151918, &func_020bdd70);
    func_020d2c90(&data_02151930, &func_020be1a8);
    M2C_FIELD((void *) 0x04001008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x04001008, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3) | 3);
    *(u16 *) 0x04000008                      = (*(u16 *) 0x04000008 & ~3) | 3;
    M2C_FIELD((void *) 0x0400000A, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x0400000A, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x0400000A, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x0400000A, u16 *, 2) & ~3) | 3);
}
