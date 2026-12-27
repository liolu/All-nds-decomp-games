#include "m2c.h"

M2C_UNK func_020d2c90();        /* extern */
extern M2C_UNK data_02151880;
extern M2C_UNK data_02151898;
extern M2C_UNK data_021518b0;
extern M2C_UNK func_020bdd70;
extern M2C_UNK func_020be1a8;
extern M2C_UNK func_020be4a8;

void func_020e3224(void) {
    func_020d2c90(&data_02151880, &func_020be4a8);
    func_020d2c90(&data_02151898, &func_020bdd70);
    func_020d2c90(&data_021518b0, &func_020be1a8);
    M2C_FIELD((void *) 0x04001008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x04001008, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3) | 3);
    *(u16 *) 0x04000008                      = (*(u16 *) 0x04000008 & ~3) | 3;
    M2C_FIELD((void *) 0x0400000A, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x0400000A, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x0400000A, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x0400000A, u16 *, 2) & ~3) | 3);
}
