/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 p : 1;
    u8 f : 1;
} Bitsu8_1_1;
typedef struct {
    u8 f : 1;
} Bitsu8_0_1;

void func_02074a6c();
void func_020761a8();
s32 func_020101b4();
void func_020773a0();
extern M2C_UNK data_020a0b10;
extern M2C_UNK data_020a90f4;
extern M2C_UNK data_020a91b4;

s32 func_02077d18(s32 arg0) {
    func_02074a6c(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a90f4;
    M2C_FIELD(arg0, M2C_UNK **, 0xE8) = &data_020a91b4;
    func_020761a8(arg0 + 0x114);
    M2C_FIELD(arg0, M2C_UNK **, 0x18C) = &data_020a0b10;
    M2C_FIELD(arg0, u8 *, 0x190)       = 1;
    M2C_FIELD(arg0, s16 *, 0x192)      = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x194)      = 0;
    M2C_FIELD(arg0, s16 *, 0x196)      = 0;
    M2C_FIELD(arg0, s16 *, 0x198)      = 0;
    M2C_FIELD(arg0, s16 *, 0x19A)      = 0;
    M2C_FIELD(arg0, s32 *, 0x19C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x1A0)      = 0;
    M2C_FIELD(arg0, s32 *, 0x1A4)      = 0;
    M2C_FIELD(arg0, s32 *, 0x1A8)      = 3;
    M2C_FIELD(arg0, s32 *, 0x1AC)      = 3;
    func_020101b4(arg0 + 0x1B0, 0, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x1C4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0x1000;
    M2C_FIELD(arg0, u8 *, 0x1D8)  = 0xFF;
    func_020773a0(arg0 + 0x1E0);
    M2C_FIELD(arg0, s32 *, 0x1F0)                     = 0;
    M2C_FIELD(arg0, s16 *, 0x204)                     = 2;
    M2C_FIELD(arg0, u8 *, 0x206)                      = 0;
    M2C_FIELD(arg0, u8 *, 0x207)                      = 1;
    ((Bitsu8_0_1 *) &M2C_FIELD(arg0, u8 *, 0x208))->f = 0;
    ((Bitsu8_1_1 *) &M2C_FIELD(arg0, u8 *, 0x208))->f = 0;
    M2C_FIELD(arg0, u8 *, 0x100)                      = 0x16;
    return arg0;
}
