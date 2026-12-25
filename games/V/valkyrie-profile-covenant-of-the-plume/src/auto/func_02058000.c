/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Pair8;

void func_02058000(void *arg0, void *arg1) {
    *(s64 *) ((u8 *) arg0 + 0x18) = *(s64 *) arg1;
    M2C_FIELD(arg0, u8 *, 0x20)   = M2C_FIELD(arg1, u8 *, 8);
    M2C_FIELD(arg0, s32 *, 0x38)  = M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, u8 *, 0x3C)   = M2C_FIELD(arg1, u8 *, 0x10);
    M2C_FIELD(arg0, s8 *, 0x3D)   = M2C_FIELD(arg1, s8 *, 0x11);
    M2C_FIELD(arg0, s8 *, 0x3E)   = M2C_FIELD(arg1, s8 *, 0x12);
    M2C_FIELD(arg0, s8 *, 0x3F)   = M2C_FIELD(arg1, s8 *, 0x13);
}
