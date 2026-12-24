/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02034538();
void func_0201e6e8();
void func_0203d098();
void func_0201e838();
void func_0203d0ec();
extern M2C_UNK data_0207eae8;
extern M2C_UNK data_0207eaf0;
extern M2C_UNK data_0207eb00;
extern M2C_UNK data_0207eb08;
extern M2C_UNK data_0207eb20;
extern M2C_UNK data_0207eb38;
extern M2C_UNK data_0207eb50;
extern M2C_UNK data_0207eb68;
extern M2C_UNK data_0207eb98;
extern M2C_UNK data_0207ebb0;
extern M2C_UNK data_0207ebc8;
extern M2C_UNK data_0207ebe0;
extern M2C_UNK data_0207ebf8;
extern M2C_UNK data_0207ec10;
extern M2C_UNK data_0207ec28;
extern M2C_UNK data_0207ec58;

s32 func_0203ccb4(s32 arg0, s32 arg1, s32 arg2) {
    func_02034538(arg0, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207ec28;
    func_0201e6e8(arg0 + 0x130, 0x10);
    func_0203d098(arg0 + 0x13C);
    func_0203d098(arg0 + 0x15C);
    func_0203d098(arg0 + 0x17C);
    func_0203d098(arg0 + 0x19C);
    func_0203d098(arg0 + 0x1BC);
    func_0203d098(arg0 + 0x1DC);
    func_0203d098(arg0 + 0x1FC);
    func_0203d098(arg0 + 0x21C);
    func_0203d098(arg0 + 0x23C);
    func_0203d098(arg0 + 0x25C);
    func_0203d098(arg0 + 0x27C);
    func_0203d098(arg0 + 0x29C);
    func_0203d098(arg0 + 0x2BC);
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, u8 *, 0x12C)  = 0xFF;
    func_0201e838(arg0 + 0x130, &data_0207ec58);
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    func_0203d0ec(arg0 + 0x13C, arg0, *(PAIR8 *) (&data_0207eaf0), *(PAIR8 *) (&data_0207eae8),
                  *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0x130));
    func_0203d0ec(arg0 + 0x15C, arg0, *(PAIR8 *) (&data_0207ec10), *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0x120),
                  *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0x118));
    func_0203d0ec(arg0 + 0x17C, arg0, *(PAIR8 *) (&data_0207ebf8), *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0x108),
                  *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0x100));
    func_0203d0ec(arg0 + 0x19C, arg0, *(PAIR8 *) (&data_0207ebe0), *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0xF0),
                  *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0xE8));
    func_0203d0ec(arg0 + 0x1BC, arg0, *(PAIR8 *) (&data_0207ebc8), *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0xD8),
                  *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0xD0));
    func_0203d0ec(arg0 + 0x1DC, arg0, *(PAIR8 *) (&data_0207ebb0), *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0xC0),
                  *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0xB8));
    func_0203d0ec(arg0 + 0x1FC, arg0, *(PAIR8 *) (&data_0207eb98), *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0xA8),
                  *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0x48));
    func_0203d0ec(arg0 + 0x21C, arg0, *(PAIR8 *) (&data_0207eb00), *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0x90),
                  *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0x88));
    func_0203d0ec(arg0 + 0x23C, arg0, *(PAIR8 *) (&data_0207eb68), *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0x78),
                  *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0x70));
    func_0203d0ec(arg0 + 0x25C, arg0, *(PAIR8 *) (&data_0207eb50), *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0x60),
                  *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0x58));
    func_0203d0ec(arg0 + 0x27C, arg0, *(PAIR8 *) (&data_0207eb38), *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0xA0),
                  *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0x98));
    func_0203d0ec(arg0 + 0x29C, arg0, *(PAIR8 *) (&data_0207eb20), *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0x30),
                  *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0x28));
    func_0203d0ec(arg0 + 0x2BC, arg0, *(PAIR8 *) (&data_0207eb08), *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0x40),
                  *(PAIR8 *) ((u8 *) (&data_0207eae8) + 0x10));
    return arg0;
}
