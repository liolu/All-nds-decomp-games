/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020761a8();
void func_020773a0();
s32 func_020101b4();
extern M2C_UNK data_020a0b10;

void *func_0207d260(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_020761a8(arg0 + 8);
    func_020773a0(arg0 + 0x80);
    M2C_FIELD(arg0, M2C_UNK **, 0x90) = &data_020a0b10;
    M2C_FIELD(arg0, u8 *, 0x94)       = 1;
    M2C_FIELD(arg0, s16 *, 0x96)      = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x98)      = 0;
    M2C_FIELD(arg0, s16 *, 0x9A)      = 0;
    M2C_FIELD(arg0, s16 *, 0x9C)      = 0;
    M2C_FIELD(arg0, s16 *, 0x9E)      = 0;
    M2C_FIELD(arg0, s32 *, 0xA0)      = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)      = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xAC)      = 3;
    M2C_FIELD(arg0, s32 *, 0xB0)      = 3;
    func_020101b4(arg0 + 0xB4, 0, 0x2C);
    M2C_FIELD(arg0, s32 *, 0xB4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0x1000;
    M2C_FIELD(arg0, u8 *, 0xDC)  = 0xFF;
    return arg0;
}
