/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct E {
    u32 act : 1;
    u32 pad0 : 1;
    u32 id : 9;
    u32 rest : 21;
    u32 a : 4;
    u32 pad1 : 1;
    u32 b5 : 1;
    u32 c : 2;
    u32 rest4 : 24;
    u32 pad8[11];
} E;

typedef struct T {
    u8 pad[8];
    u32 pad10 : 10;
    u32 v : 4;
    u32 rest : 18;
    u8 pad2[0x14];
} T;

typedef struct U {
    u32 w0;
    u32 lo : 2;
    u32 rest : 30;
} U;

typedef struct G {
    u8 pad[4];
    T *f4;
    u8 pad2[0x1c];
    E *f24;
} G;

extern G *data_02038538;

s32 GetNowUnitKazuByUnitType(U *u, s32 type) {
    s32 i;
    s32 n = 0;
    for (i = 0; i < 0x58; i++) {
        if (data_02038538->f24[i].act != 0) {
            if (u->lo == data_02038538->f24[i].a &&
                (data_02038538->f24[i].b5 == 0 || (data_02038538->f24[i].b5 != 0 && (data_02038538->f24[i].c - 2) <= 1U)) &&
                type == data_02038538->f4[data_02038538->f24[i].id].v) {
                n++;
            }
        }
    }
    return n;
}
