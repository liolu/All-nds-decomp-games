/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x10];
    s32 a10;
    u8 pad14[4];
    s32 a18, a1C, a20;
    u8 pad24[4];
    s32 a28;
    u8 pad2C[8];
    s32 a34;
    u8 pad38[4];
    s32 a3C;
    u8 pad40[8];
    s32 a48, a4C, a50, a54;
    u8 pad58[0x10];
    s32 a68, a6C, a70, a74, a78, a7C, a80;
    u8 pad84[4];
    s32 a88, a8C, a90, a94, a98, a9C, aA0, aA4, aA8, aAC, aB0, aB4, aB8, aBC, aC0, aC4, aC8, aCC, aD0, aD4;
    u8 padD8[0x14];
    s32 aEC, aF0, aF4, aF8;
    volatile u16 aFC;
} Disp;

typedef struct {
    u8 pad0[0x100];
    s32 a100;
} Cfg;

typedef struct {
    s32 m[4];
} Mtx22;

extern Disp data_021b1ae4;
extern Cfg data_021b1d6c;
extern s16 data_0208d014[];
extern u8 data_021bc554[];

void func_020330f4(void);
void func_0203c31c(void *);
s32 func_0203132c(void);
s32 func_02031310(void);
void func_0200b6ec(s32);
void func_02008f44(Mtx22 *);
void func_02008f5c(Mtx22 *, s32, s32);
s32 func_02009348(s32, s32);
void func_02008f68(Mtx22 *, Mtx22 *, s32, s32);
void func_0200b16c(volatile void *, Mtx22 *, s32, s32, s32, s32);
void func_02009be8(volatile void *, s32);

static inline void SetWnd(volatile u16 *h, volatile u16 *v, s32 x1, s32 y1, s32 x2, s32 y2) {
    *h = ((x1 << 8) & 0xFF00) | (x2 & 0xFF);
    *v = ((y1 << 8) & 0xFF00) | (y2 & 0xFF);
}

static inline void Rot(Mtx22 *m, u16 a) {
    s32 i = (a >> 4) << 1;
    s32 j = i + 1;
    func_02008f5c(m, data_0208d014[i], data_0208d014[j]);
}

static inline void SetOfs(volatile u32 *reg, s32 x, s32 y) {
    *reg = (x & 0x1FF) | ((y << 16) & 0x1FF0000);
}

void func_02030d78(void) {
    s32 top = data_021b1ae4.a6C;
    s32 speed;

    if (top < 7) {
        top = 7;
    }
    SetWnd((volatile u16 *) 0x04000040, (volatile u16 *) 0x04000044, data_021b1ae4.a68, top, data_021b1ae4.a70, data_021b1ae4.a74);
    SetWnd((volatile u16 *) 0x04001040, (volatile u16 *) 0x04001044, data_021b1ae4.a88, data_021b1ae4.a8C, data_021b1ae4.a90, data_021b1ae4.a94);
    SetWnd((volatile u16 *) 0x04000042, (volatile u16 *) 0x04000046, data_021b1ae4.a78, data_021b1ae4.a7C, data_021b1ae4.a80, data_021b1ae4.a74);
    SetWnd((volatile u16 *) 0x04001042, (volatile u16 *) 0x04001046, data_021b1ae4.a48, data_021b1ae4.a4C, data_021b1ae4.a50, data_021b1ae4.a54);
    if (data_021b1ae4.a3C != 0) {
        func_020330f4();
        func_0203c31c(data_021bc554);
    }
    if (func_0203132c() == 0) {
        if (func_02031310() == 0) {
            SetOfs((volatile u32 *) 0x04000010, data_021b1ae4.a98, data_021b1ae4.a9C);
            SetOfs((volatile u32 *) 0x04000014, data_021b1ae4.aA0, data_021b1ae4.aA4);
            SetOfs((volatile u32 *) 0x04000018, data_021b1ae4.aA8, data_021b1ae4.aAC);
            SetOfs((volatile u32 *) 0x0400001C, data_021b1ae4.aB0, data_021b1ae4.aB4);
            SetOfs((volatile u32 *) 0x04001010, data_021b1ae4.aB8, data_021b1ae4.aBC);
            SetOfs((volatile u32 *) 0x04001014, data_021b1ae4.aC0, data_021b1ae4.aC4);
            SetOfs((volatile u32 *) 0x04001018, data_021b1ae4.aC8, data_021b1ae4.aCC);
            SetOfs((volatile u32 *) 0x0400101C, data_021b1ae4.aD0, data_021b1ae4.aD4);
        } else {
            func_0200b6ec(data_021b1ae4.a98);
            SetOfs((volatile u32 *) 0x04000014, data_021b1ae4.aA0, data_021b1ae4.aA4);
            SetOfs((volatile u32 *) 0x04000018, data_021b1ae4.aA8, data_021b1ae4.aAC);
            SetOfs((volatile u32 *) 0x0400001C, data_021b1ae4.aB0, data_021b1ae4.aB4);
            SetOfs((volatile u32 *) 0x04001010, data_021b1ae4.aB8, data_021b1ae4.aBC);
            SetOfs((volatile u32 *) 0x04001014, data_021b1ae4.aC0, data_021b1ae4.aC4);
            SetOfs((volatile u32 *) 0x04001018, data_021b1ae4.aC8, data_021b1ae4.aCC);
            SetOfs((volatile u32 *) 0x0400101C, data_021b1ae4.aD0, data_021b1ae4.aD4);
            if (data_021b1d6c.a100 == 0) {
                SetOfs((volatile u32 *) 0x0400101C, data_021b1ae4.aD0, data_021b1ae4.aD4);
            } else {
                Mtx22 mtx;
                s32 sx;
                s32 sy;

                data_021b1ae4.aFC = data_021b1ae4.aFC;
                func_02008f44(&mtx);
                Rot(&mtx, data_021b1ae4.aFC);
                sx = 0;
                sy = 0;
                if (data_021b1ae4.aEC != 0) {
                    sx = func_02009348(0x1000, data_021b1ae4.aEC);
                }
                if (data_021b1ae4.aF0 != 0) {
                    sy = func_02009348(0x1000, data_021b1ae4.aF0);
                }
                func_02008f68(&mtx, &mtx, sx, sy);
                func_0200b16c((volatile void *) 0x04001030, &mtx, data_021b1ae4.aF4, data_021b1ae4.aF8, data_021b1ae4.aD0, data_021b1ae4.aD4);
            }
        }
    }
    speed = data_021b1ae4.a10;
    data_021b1ae4.a34 += speed;
    if ((data_021b1ae4.a34 >> 16) > 16) {
        data_021b1ae4.a34 = 0x100000;
    } else if ((data_021b1ae4.a34 >> 16) < -16) {
        data_021b1ae4.a34 = -16;
    }
    data_021b1ae4.a18 += data_021b1ae4.a20;
    if ((data_021b1ae4.a18 >> 16) > 16) {
        data_021b1ae4.a18 = 0x100000;
    } else if ((data_021b1ae4.a18 >> 16) < -16) {
        data_021b1ae4.a18 = -16;
    }
    if (speed != 0) {
        func_02009be8((volatile void *) 0x0400006C, data_021b1ae4.a34 >> 16);
        speed = data_021b1ae4.a10;
        if ((speed > 0 && data_021b1ae4.a28 <= (data_021b1ae4.a34 >> 16)) || (speed < 0 && data_021b1ae4.a28 >= (data_021b1ae4.a34 >> 16))) {
            data_021b1ae4.a34 = data_021b1ae4.a28 << 16;
            data_021b1ae4.a10 = 0;
        }
    }
    if (data_021b1ae4.a20 != 0) {
        func_02009be8((volatile void *) 0x0400106C, data_021b1ae4.a18 >> 16);
        speed = data_021b1ae4.a20;
        if ((speed > 0 && data_021b1ae4.a1C <= (data_021b1ae4.a18 >> 16)) || (speed < 0 && data_021b1ae4.a1C >= (data_021b1ae4.a18 >> 16))) {
            data_021b1ae4.a18 = data_021b1ae4.a1C << 16;
            data_021b1ae4.a20 = 0;
        }
    }
}
