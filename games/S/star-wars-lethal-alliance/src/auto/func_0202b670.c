#include "m2c.h"

void func_0202b670(void *arg0, s32 arg1) {
    if (arg1 == 5) {
        M2C_FIELD(arg0, s32 *, 0x1A8) = arg1;
        M2C_FIELD(arg0, s32 *, 0x178) = 0;
        M2C_FIELD(arg0, s32 *, 0x17C) = 2;
        M2C_FIELD(arg0, s32 *, 0x180) = 4;
        M2C_FIELD(arg0, s32 *, 0x184) = 6;
        M2C_FIELD(arg0, s32 *, 0x188) = 8;
    } else if (arg1 == 7) {
        M2C_FIELD(arg0, s32 *, 0x1A8) = arg1;
        M2C_FIELD(arg0, s32 *, 0x178) = 0;
        M2C_FIELD(arg0, s32 *, 0x17C) = 1;
        M2C_FIELD(arg0, s32 *, 0x180) = 2;
        M2C_FIELD(arg0, s32 *, 0x184) = 4;
        M2C_FIELD(arg0, s32 *, 0x188) = 6;
        M2C_FIELD(arg0, s32 *, 0x18C) = 7;
        M2C_FIELD(arg0, s32 *, 0x190) = 8;
    } else {
        M2C_FIELD(arg0, s32 *, 0x1A8) = 9;
        M2C_FIELD(arg0, s32 *, 0x178) = 0;
        M2C_FIELD(arg0, s32 *, 0x17C) = 1;
        M2C_FIELD(arg0, s32 *, 0x180) = 2;
        M2C_FIELD(arg0, s32 *, 0x184) = 3;
        M2C_FIELD(arg0, s32 *, 0x188) = 4;
        M2C_FIELD(arg0, s32 *, 0x18C) = 5;
        M2C_FIELD(arg0, s32 *, 0x190) = 6;
        M2C_FIELD(arg0, s32 *, 0x194) = 7;
        M2C_FIELD(arg0, s32 *, 0x198) = 8;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C0), s32 *, 0xF0) = arg1;
}
