/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_0201b478();
void func_0201e6e8();
void func_0205f69c();
void func_0201e838();
void func_0205f6f0();
extern M2C_UNK data_02081438;
extern M2C_UNK data_02081440;
extern M2C_UNK data_02081458;
extern M2C_UNK data_02081470;
extern M2C_UNK data_02081488;
extern M2C_UNK data_020814a0;
extern M2C_UNK data_020814b8;
extern M2C_UNK data_020814d0;
extern M2C_UNK data_020814f8;

s32 func_0205f468(s32 arg0, s32 arg1) {
    func_0201b478(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020814d0;
    func_0201e6e8(arg0 + 0x74, 0x10);
    M2C_FIELD(arg0, s16 *, 0x94) = 0;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x1000;
    func_0205f69c(arg0 + 0xA0);
    func_0205f69c(arg0 + 0xC0);
    func_0205f69c(arg0 + 0xE0);
    func_0205f69c(arg0 + 0x100);
    func_0205f69c(arg0 + 0x120);
    func_0205f69c(arg0 + 0x140);
    func_0205f69c(arg0 + 0x160);
    func_0205f69c(arg0 + 0x180);
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, u8 *, 0x70)  = 0xFF;
    func_0201e838(arg0 + 0x74, &data_020814f8);
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, u8 *, 0x80)  = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0x1800;
    func_0205f6f0(arg0 + 0xA0, arg0, *(PAIR8 *) (&data_02081440), *(PAIR8 *) (&data_02081438),
                  *(PAIR8 *) ((u8 *) (&data_02081438) + 0x88));
    func_0205f6f0(arg0 + 0xC0, arg0, *(PAIR8 *) (&data_020814b8), *(PAIR8 *) ((u8 *) (&data_02081438) + 0x78),
                  *(PAIR8 *) ((u8 *) (&data_02081438) + 0x70));
    func_0205f6f0(arg0 + 0xE0, arg0, *(PAIR8 *) (&data_020814a0), *(PAIR8 *) ((u8 *) (&data_02081438) + 0x60),
                  *(PAIR8 *) ((u8 *) (&data_02081438) + 0x58));
    func_0205f6f0(arg0 + 0x100, arg0, *(PAIR8 *) (&data_02081488), *(PAIR8 *) ((u8 *) (&data_02081438) + 0x18),
                  *(PAIR8 *) ((u8 *) (&data_02081438) + 0x40));
    func_0205f6f0(arg0 + 0x120, arg0, *(PAIR8 *) (&data_02081470), *(PAIR8 *) ((u8 *) (&data_02081438) + 0x30),
                  *(PAIR8 *) ((u8 *) (&data_02081438) + 0x28));
    func_0205f6f0(arg0 + 0x140, arg0, *(PAIR8 *) (&data_02081458), *(PAIR8 *) ((u8 *) (&data_02081438) + 0x48),
                  *(PAIR8 *) ((u8 *) (&data_02081438) + 0x10));
    return arg0;
}
