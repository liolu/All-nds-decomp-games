/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 p : 1;
    u8 f : 1;
} Bitsu8_1_1;
typedef struct {
    u8 f : 1;
} Bitsu8_0_1;

extern M2C_UNK data_020a100c;
extern M2C_UNK data_020a905c;

void func_020761a8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)                   = &data_020a100c;
    M2C_FIELD(arg0, s32 *, 4)                        = 0;
    M2C_FIELD(arg0, s32 *, 8)                        = 0;
    M2C_FIELD(arg0, s32 *, 0xC)                      = 0;
    M2C_FIELD(arg0, s32 *, 0x10)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x14)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x18)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x20)                     = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x24)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x28)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)                     = 0;
    M2C_FIELD(arg0, s8 *, 0x30)                      = 0;
    M2C_FIELD(arg0, s8 *, 0x31)                      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)                   = &data_020a905c;
    M2C_FIELD(arg0, s32 *, 0x40)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x44)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x48)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x50)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x54)                     = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x58)                     = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x5C)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x60)                     = 0;
    M2C_FIELD(arg0, s8 *, 0x74)                      = 0;
    ((Bitsu8_0_1 *) &M2C_FIELD(arg0, u8 *, 0x75))->f = 0;
    ((Bitsu8_1_1 *) &M2C_FIELD(arg0, u8 *, 0x75))->f = 0;
}
