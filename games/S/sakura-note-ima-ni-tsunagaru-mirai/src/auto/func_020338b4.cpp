/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

extern "C" {

typedef enum { SZ0, SZ1, SZ2, SZ3, SZM = 0x7FFFFFFF } ScrSize;
typedef enum { MD0, MD1, MDM = 0x7FFFFFFF } ColorMode;
typedef enum { EX0, EX1, EXM = 0x7FFFFFFF } BgBase;
typedef struct {
    u8 pad0[0x10];
    s32 a10, a14, a18, a1C, a20;
    u8 pad24[8];
    s32 a2C, a30, a34, a38, a3C;
    u8 pad40[0xC];
    s8 a4C, a4D, a4E, a4F;
    u8 pad50[0xC];
    s8 a5C, a5D, a5E, a5F;
    u8 pad60[0x58];
    s32 aB8, aBC, aC0, aC4, aC8;
    u8 padCC[8];
    s32 aD4, aD8, aDC, aE0, aE4;
    u8 padE8[0xC];
    s8 aF4, aF5, aF6, aF7;
    u8 padF8[0xC];
    s8 a104, a105, a106, a107;
} Cfg;

typedef struct {
    u8 pad0[0x1C];
    s32 a1C;
} Src;

typedef struct {
    u8 pad0[0x18];
    u8 a18[4];
    s32 a1C;
    s32 a20;
    u16 *a24;
} Dst;

typedef struct {
    u8 pad0[0x18];
    u16 width;
    u16 height;
} Img;

struct File {
    s32 w[8];
    File();
    ~File();
};

void func_0200de50(void);
s32 func_02031310(void);
void func_0201c974(s32, void *, void *, void *, s32, s32);
void func_02033068(s32, s32, void *, s32);
void func_0200dc40(void *);
void func_0200dcc4(void *);
extern u16 data_021b1ae4[];
extern Cfg data_021b1d6c;
extern u8 data_021bc558[];

static inline void SetText(volatile u16 *reg, s32 size, ColorMode mode, BgBase scr, BgBase chr, s32 plt) {
    *reg = (*reg & 0x43) | (size << 14) | (mode << 7) | (scr << 8) | (chr << 2) | (plt << 13);
}

static inline void SetAff(volatile u16 *reg, s32 size, s32 mode, s32 scr, s32 chr) {
    *reg = (*reg & 0x43) | (size << 14) | (mode << 7) | (scr << 8) | (chr << 2);
}

void func_020338b4(u8 *arg0, Dst *arg1, Img *arg2, s32 arg3) {
    File file;
    ScrSize size;
    ColorMode mode;
    BgBase ext = (BgBase) 0;
    u32 main = 1;
    func_0200de50();
    switch (*(s32 *) (arg0 + 0x1C)) {
    case 3:
        mode = (ColorMode) 0;
        break;
    case 4:
        mode = (ColorMode) 1;
        break;
    }
    if (arg2->width > 0x100) {
        if (arg2->height > 0x100) {
            size = (ScrSize) 3;
        } else {
            size = (ScrSize) 1;
        }
    } else {
        if (arg2->height > 0x100) {
            size = (ScrSize) 2;
        } else {
            size = (ScrSize) 0;
        }
    }
    switch (arg3) {
    case 0:
        if (((Src *) arg1)->a1C != 0) {
            ext = (BgBase) 1;
        }
        if (func_02031310() == 0) {
            data_021b1d6c.a10 = size;
            data_021b1d6c.a14 = mode;
            data_021b1d6c.a20 = ext;
            SetText((volatile u16 *) 0x04000008, size, mode, (BgBase) data_021b1d6c.a18, (BgBase) data_021b1d6c.a1C, (BgBase) data_021b1d6c.a20);
        }
        break;
    case 1:
        if (((Src *) arg1)->a1C != 0) {
            ext = (BgBase) 1;
        }
        data_021b1d6c.a2C = size;
        data_021b1d6c.a30 = mode;
        data_021b1d6c.a3C = ext;
        SetText((volatile u16 *) 0x0400000A, size, mode, (BgBase) data_021b1d6c.a34, (BgBase) data_021b1d6c.a38, (BgBase) data_021b1d6c.a3C);
        break;
    case 2:
        data_021b1d6c.a4C = size;
        data_021b1d6c.a4D = mode;
        SetAff((volatile u16 *) 0x0400000C, size, mode, (BgBase) data_021b1d6c.a4E, (BgBase) data_021b1d6c.a4F);
        break;
    case 3:
        data_021b1d6c.a5C = size;
        data_021b1d6c.a5D = mode;
        SetAff((volatile u16 *) 0x0400000E, size, mode, (BgBase) data_021b1d6c.a5E, (BgBase) data_021b1d6c.a5F);
        break;
    case 4:
        data_021b1d6c.aB8 = size;
        data_021b1d6c.aBC = mode;
        data_021b1d6c.aC8 = ext;
        SetText((volatile u16 *) 0x04001008, size, mode, (BgBase) data_021b1d6c.aC0, (BgBase) data_021b1d6c.aC4, (BgBase) data_021b1d6c.aC8);
        main = 0;
        break;
    case 5:
        if (((Src *) arg1)->a1C != 0) {
            ext = (BgBase) 1;
        }
        data_021b1d6c.aD4 = size;
        data_021b1d6c.aD8 = mode;
        data_021b1d6c.aE4 = ext;
        SetText((volatile u16 *) 0x0400100A, size, mode, (BgBase) data_021b1d6c.aDC, (BgBase) data_021b1d6c.aE0, (BgBase) data_021b1d6c.aE4);
        main = 0;
        break;
    case 6:
        data_021b1d6c.aF4 = size;
        data_021b1d6c.aF5 = mode;
        SetAff((volatile u16 *) 0x0400100C, size, mode, (BgBase) data_021b1d6c.aF6, (BgBase) data_021b1d6c.aF7);
        main = 0;
        break;
    case 7:
        data_021b1d6c.a104 = size;
        data_021b1d6c.a105 = mode;
        SetAff((volatile u16 *) 0x0400100E, size, mode, (BgBase) data_021b1d6c.a106, (BgBase) data_021b1d6c.a107);
        main = 0;
        break;
    }
    if (main != 0) {
        *arg1->a24 = data_021b1ae4[1];
    } else {
        *arg1->a24 = data_021b1ae4[0];
    }
    func_0200dc40(data_021bc558);
    if (arg3 == 0) {
        if (func_02031310() == 0) {
            func_0201c974(arg3, (u8 *) arg2 + 0x18, arg0 + 0x18, 0, 0, 0);
            func_02033068(main != 0 ? 0xF : 0x1F, 0x1C0, arg1->a24 + 0xE0, 0x20);
        }
    } else {
        func_0201c974(arg3, (u8 *) arg2 + 0x18, arg0 + 0x18, arg1->a18, 0, 0);
    }
    func_0200dcc4(data_021bc558);
}
}
