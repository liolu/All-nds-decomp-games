/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 f0;
    u8 pad1;
    s8 f2;
    s8 f3;
    s16 f4;
    s16 f6;
    u16 f8;
    u8 pad10[2];
} Pkt;

typedef struct {
    u8 a;
    u8 b;
} Slot2;

typedef struct {
    u8 state;
    u8 pad1[0x4F];
    u8 f50;
    u8 pad51[2];
    u8 f53;
    u8 pad54[4];
    u8 f58;
    u8 f59;
    u8 pad5A[2];
    s32 f5C;
    u8 pad60[0x20];
    s32 f80;
    u8 pad84[0x20];
    u8 fA4;
    u8 fA5;
    Slot2 slot[4];
    s8 fAE;
    u8 fAF;
    u16 fB0;
} Hud;

extern Hud data_0213b890;
extern u8 data_02125148[];
extern u8 data_02125180[];
extern u8 data_0213ad48[];
extern s32 data_0213bb18[];
extern u8 data_0213caa0[];
extern u8 data_02147cc0[];
extern u8 data_0213b8f4[];

void func_02078c44();
void func_02086030();
void func_020c2a80();
void func_020c18b4();
s32 func_02091d4c();
s32 func_0200358c();
s32 func_020062ac();
s32 func_0200e478();
s32 func_02079138();
s32 func_020857ac();
s32 func_02087e18();
void *func_0209563c();
s8 func_020b9c34();
s32 func_020d88f8();
void func_021061d8();
void func_0210626c();

void func_020c2b4c(void) {
    u8 sp4[2];
    Pkt pkt;
    s32 i;
    s8 k;
    u8 v2;
    u8 var_r5;
    s32 r4;
    s32 j;
    u8 *tab;

    if (data_0213b890.state != 3) {
        func_02078c44();
        func_021061d8(&pkt, 0, 0xC);
    }
    if (data_0213ad48[4] != 0) {
        pkt.f2 = 0;
        pkt.f4 = 0;
        pkt.f3 = 0xF;
        pkt.f0 = func_020d88f8() + 1;
        pkt.f6 = 0xF0;
        pkt.f8 = 0;
        func_020062ac(0x8A, &pkt);
        func_021061d8(&pkt, 0, 0xC);
        tab = data_02125180 + ((((u32) data_0213bb18[0x1FC / 4] << 0x1C) >> 0x1E) * 8);
        i   = 0;
        do {
            if (func_0209563c((u8) i) != 0) {
                pkt.f6 = (s16) tab[i * 2];
                pkt.f8 = tab[i * 2 + 1];
                pkt.f3 = i + 0xB;
                pkt.f4 = (i * 0x14) + data_0213b890.f5C;
                pkt.f0 = 6;
                func_020062ac(0x8D, &pkt);
                pkt.f3 = i + 9;
                pkt.f4 = 0;
                pkt.f0 = 3;
                func_020062ac(0x8D, &pkt);
                pkt.f3 = 0;
                pkt.f0 = 5;
                func_020062ac(0x8D, &pkt);
            }
            i += 1;
        } while ((u32) i < 4U);
    }
    if (data_0213b890.state == 3) {
        func_02086030(data_0213b890.f80);
        func_020857ac(data_0213b890.f80);
    } else if (data_0213b890.f50 == 0) {
        j      = 0;
        pkt.f0 = 3;
        pkt.f2 = 0;
        pkt.f4 = 0;
        if (data_0213ad48[4] != 0) {
            do {
                if (data_0213b890.slot[j].b < 0xC0) {
                    pkt.f3 = j + 9;
                    pkt.f6 = data_0213b890.slot[j].a;
                    pkt.f8 = data_0213b890.slot[j].b;
                    if (((u32) (*(u8 *) (func_0209563c((u8) j) + 0x14) << 0x1E) >> 0x1F) != 0) {
                        pkt.f0 = 4;
                    } else {
                        pkt.f0 = 3;
                        if (j == data_0213caa0[0x706]) {
                            pkt.f0 -= ((s32) data_0213b890.f59 >> 4) & 1;
                        }
                    }
                    func_020062ac(0x8D, &pkt);
                }
                j += 1;
            } while ((u32) j < 4U);
            func_020c2a80((s32) (u8) (((u32) (data_0213bb18[0x1FC / 4] << 0x1C) >> 0x1E) + 0xF));
        } else {
            pkt.f6 = (s16) data_0213b890.fA4;
            pkt.f8 = (u16) data_0213b890.fA5;
            pkt.f3 = 8;
            pkt.f0 -= ((s32) data_0213b890.f59 >> 4) & 1;
            func_020062ac(0x8D, &pkt);
        }
    }
    if ((data_02147cc0[0x541] == 1) || (data_02147cc0[0x541] == 0x4D)) {
        sp4[0] = data_02147cc0[0x541];
        sp4[1] = 1;
    } else {
        sp4[0] = ((u8 *) *(void **) (data_02147cc0 + 0x53C))[0];
        sp4[1] = ((u8 *) *(void **) (data_02147cc0 + 0x53C))[1];
    }
    func_020c18b4(8, sp4, 0xD0, (s32) (u16) (data_0213b890.f58 + 0x9E));
    func_0210626c(data_02125148, &pkt, 0xC);
    if (((u32) (data_0213bb18[0x1FC / 4] << 0xC) >> 0x1F) != 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    pkt.f0 = var_r5;
    pkt.f8 += data_0213b890.f58;
    pkt.f3 = 8;
    func_020062ac(0x8D, &pkt);
    if (data_0213b890.state != 3) {
        r4 = (func_02079138() & 0xF) + 0xD0;
    } else {
        r4 = func_02087e18() + 0xBD;
    }
    if (data_0213b890.f53 != r4) {
        data_0213b890.f53 = (u8) r4;
        func_02091d4c((s32) r4 + 0xE700, 0, 0, 0x01040070);
    }
    k = func_020b9c34();
    if (k & 0x80) {
        k = 5;
    }
    data_0213b890.fAE = k;
    data_0213b890.fB0 = (u16) (data_0213b890.fB0 + 1);
    i                 = ((s32) data_0213b890.fB0 % 64) - 0x20;
    if (i < 0) {
        i = 0 - i;
    }
    v2 = (u8) i;
    if ((u32) v2 >= 0x1EU) {
        v2 = 0x1E;
    }
    data_0213b890.fAF = v2;
    func_0200e478(data_0213b8f4 + 0x4E, data_0213b8f4 + 0x4E + (k << 5), data_0213b8f4 + 0x12E, data_0213b890.fAF, 0x10);
    func_0200358c(7, data_0213b8f4 + 0x12E, 0x100, 0x20);
}
