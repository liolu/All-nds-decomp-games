/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 p : 2;
    u8 f : 1;
} Bitsu8_2_1;
typedef struct {
    u8 p : 1;
    u8 f : 1;
} Bitsu8_1_1;
typedef struct {
    u8 f : 1;
} Bitsu8_0_1;

void func_ov009_020c0214(void *arg0) {
    u8 temp_ip;

    M2C_FIELD(arg0, s32 *, 0x38)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x40)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x44)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x48)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x24)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x28)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x30)                     = 0;
    M2C_FIELD(arg0, s32 *, 0x34)                     = 0;
    ((Bitsu8_0_1 *) &M2C_FIELD(arg0, u8 *, 0x7C))->f = 0;
    ((Bitsu8_1_1 *) &M2C_FIELD(arg0, u8 *, 0x7C))->f = 0;
    ((Bitsu8_2_1 *) &M2C_FIELD(arg0, u8 *, 0x7C))->f = 0;
    M2C_FIELD(arg0, s32 *, 0x5C)                     = 1;
    M2C_FIELD(arg0, s32 *, 0x60)                     = 0;
}
