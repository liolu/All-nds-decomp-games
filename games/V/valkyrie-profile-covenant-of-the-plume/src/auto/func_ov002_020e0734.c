/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_ov002_020f3eac[];

void func_ov002_020e0734(void *arg0) {
    s32 i;

    M2C_FIELD(arg0, void **, 0x00) = (void *) data_ov002_020f3eac;
    M2C_FIELD(arg0, s32 *, 0xB4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB8)   = 0;
    M2C_FIELD(arg0, u8 *, 0xEC)    = 0;
    M2C_FIELD(arg0, u8 *, 0xED)    = 0;
    M2C_FIELD(arg0, s32 *, 0xF0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xF4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xFC)   = 0;
    M2C_FIELD(arg0, s32 *, 0x100)  = 0;
    M2C_FIELD(arg0, u16 *, 0x104)  = 0;
    M2C_FIELD(arg0, u8 *, 0x108)   = 0;
    M2C_FIELD(arg0, u8 *, 0x109)   = 0;
    M2C_FIELD(arg0, u8 *, 0x10B)   = 1;
    M2C_FIELD(arg0, u8 *, 0x10C)   = 0;
    M2C_FIELD(arg0, u8 *, 0x10D)   = 0;
    for (i = 0; i < 4; i++) {
        ((s32 *) ((u8 *) arg0 + 0x74))[i] = 0;
        ((s32 *) ((u8 *) arg0 + 0x94))[i] = 0;
    }
    for (i = 0; i < 7; i++) {
        ((s32 *) ((u8 *) arg0 + 0x04))[i] = 0;
        ((s32 *) ((u8 *) arg0 + 0x20))[i] = 0;
    }
    for (i = 0; i < 11; i++) {
        ((s32 *) ((u8 *) arg0 + 0x44))[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        ((s32 *) ((u8 *) arg0 + 0x3C))[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        ((s32 *) ((u8 *) arg0 + 0xA4))[i] = 0;
    }
    for (i = 0; i < 16; i++) {
        ((u16 *) ((u8 *) arg0 + 0xBC))[i] = 0;
    }
}
