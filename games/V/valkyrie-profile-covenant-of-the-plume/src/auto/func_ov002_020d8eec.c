/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 unk_0;
    u32 unk_4;
} Pair8;

extern const Pair8 data_ov002_020f06c8[];
extern const Pair8 data_ov002_020f06cc[];

void func_ov002_020d8eec(void *arg0, u32 arg1, s32 arg2) {
    s32 pad;
    u16 ip;

    if (arg1 < 0x64) {
        ip = 0;
    } else if (arg1 < 0x3E8) {
        ip = 2;
    } else if (arg1 < 0x2710) {
        ip = 3;
    } else {
        ip = 4;
    }
    if (arg2 == 1) {
        ip += 1;
    }
    if (ip >= 4) {
        ip = 4;
    }
    if (M2C_FIELD(arg0, u16 *, 0x64) >= ip) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x64) = ip;
    M2C_FIELD(arg0, u16 *, 0x66) = 0;
    M2C_FIELD(arg0, u32 *, 0x68) = 0;
    M2C_FIELD(arg0, u32 *, 0x70) = data_ov002_020f06c8[ip].unk_0;
    M2C_FIELD(arg0, u32 *, 0x6C) = data_ov002_020f06cc[ip].unk_0;
}
