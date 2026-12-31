/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x14];
    s32 a14, a18, a1C, a20;
    u8 pad24[0xC];
    s32 a30, a34, a38, a3C;
    u8 pad40[0xD];
    s8 a4D, a4E, a4F;
    u8 pad50[0xD];
    s8 a5D, a5E, a5F;
    u8 pad60[0x5C];
    s32 aBC, aC0, aC4, aC8;
    u8 padCC[0xC];
    s32 aD8, aDC, aE0, aE4;
    u8 padE8[0xD];
    s8 aF5, aF6, aF7;
    u8 padF8[0xD];
    s8 a105, a106, a107;
} Cfg;

s32 func_02031310();
extern Cfg data_021b1d6c;

static inline void SetText(volatile u16 *reg, s32 size, s32 mode, s32 scr, s32 chr, s32 plt) {
    *reg = (*reg & 0x43) | (size << 14) | (mode << 7) | (scr << 8) | (chr << 2) | (plt << 13);
}

static inline void SetAff(volatile u16 *reg, s32 size, s32 mode, s32 scr, s32 chr) {
    *reg = (*reg & 0x43) | (size << 14) | (mode << 7) | (scr << 8) | (chr << 2);
}

void func_02033148(u32 arg0, s32 arg1) {
    switch (arg0) {
    case 0:
        if (func_02031310() != 0) {
            return;
        }
        SetText((volatile u16 *) 0x04000008, arg1, data_021b1d6c.a14, data_021b1d6c.a18, data_021b1d6c.a1C, data_021b1d6c.a20);
        break;
    case 1:
        SetText((volatile u16 *) 0x0400000A, arg1, data_021b1d6c.a30, data_021b1d6c.a34, data_021b1d6c.a38, data_021b1d6c.a3C);
        break;
    case 2:
        SetAff((volatile u16 *) 0x0400000C, arg1, data_021b1d6c.a4D, data_021b1d6c.a4E, data_021b1d6c.a4F);
        break;
    case 3:
        SetAff((volatile u16 *) 0x0400000E, arg1, data_021b1d6c.a5D, data_021b1d6c.a5E, data_021b1d6c.a5F);
        break;
    case 4:
        SetText((volatile u16 *) 0x04001008, arg1, data_021b1d6c.aBC, data_021b1d6c.aC0, data_021b1d6c.aC4, data_021b1d6c.aC8);
        break;
    case 5:
        SetText((volatile u16 *) 0x0400100A, arg1, data_021b1d6c.aD8, data_021b1d6c.aDC, data_021b1d6c.aE0, data_021b1d6c.aE4);
        break;
    case 6:
        SetAff((volatile u16 *) 0x0400100C, arg1, data_021b1d6c.aF5, data_021b1d6c.aF6, data_021b1d6c.aF7);
        break;
    case 7:
        SetAff((volatile u16 *) 0x0400100E, arg1, data_021b1d6c.a105, data_021b1d6c.a106, data_021b1d6c.a107);
        break;
    }
}
