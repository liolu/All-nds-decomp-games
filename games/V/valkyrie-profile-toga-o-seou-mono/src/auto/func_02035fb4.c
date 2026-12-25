/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02038504();
extern M2C_UNK data_02098958;
extern M2C_UNK data_02099a88;

void *func_02035fb4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02098958;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02099a88;
    M2C_FIELD(arg0, s32 *, 0x1B4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1B8)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1BC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1C0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1C4)  = 8;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0x20000;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_02038504(arg0, arg0 + 0x18, 0x80, 0);
    M2C_FIELD(arg0, s32 *, 0x98)  = 3;
    M2C_FIELD(arg0, s32 *, 0x210) = 0;
    func_02038504(arg0, arg0 + 0x1CC, 0x44, 0);
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x214) = 0;
    func_02038504(arg0, arg0 + 0x9C, 0x20, 0);
    M2C_FIELD(arg0, s32 *, 0xBC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x218) = 0;
    M2C_FIELD(arg0, s32 *, 0x21C) = 0;
    M2C_FIELD(arg0, s32 *, 0x220) = 0;
    M2C_FIELD(arg0, s32 *, 0x224) = 0;
    M2C_FIELD(arg0, s32 *, 0x228) = 0;
    M2C_FIELD(arg0, s32 *, 0x22C) = 0;
    M2C_FIELD(arg0, s32 *, 0x230) = -1;
    M2C_FIELD(arg0, s32 *, 0x234) = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0xC0)  = 0;
    M2C_FIELD(arg0, s32 *, 0xC4)  = 0;
    func_02038504(arg0, arg0 + 0xC8, 0xC, 0);
    func_02038504(arg0, arg0 + 0xD4, 0x3C, 0);
    func_02038504(arg0, arg0 + 0x110, 0x2C, 0);
    func_02038504(arg0, arg0 + 0x13C, 0x78, 0);
    return arg0;
}
