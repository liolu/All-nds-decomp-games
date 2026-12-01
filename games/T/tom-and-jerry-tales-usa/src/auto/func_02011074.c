#include "m2c.h"
typedef struct {
    u8 pad0[6];
    s8 f6;
    u8 pad7[0xE - 7];
    s8 fe;
} Ofs;
extern u8 data_02063e80[];
extern u8 *data_02063ee0[];
extern s8 *data_02063eec[];
extern s8 *data_02063f04[];
extern u8 data_02063e70[];
extern u8 *data_02063eac[];
extern s8 *data_02063eb4[];
extern s8 *data_02063ebc[];
extern Ofs data_02086f88;
s32 func_02011408(void *);
s32 func_0201141c(void *);
s32 func_02011424(void *);
s32 func_02011438(void *);
void func_0203b944(s32);
void func_0203c224(u8, u16, u16);
void func_02011074(void *ctx, s32 unused, u32 a, u32 *prevA, u32 b, u32 *prevB) {
    s8 *dyA2;
    s8 *dxA2;
    s8 *dyB2;
    u8 i;
    s8 *dyB;
    s8 *dxB;
    u8 *idB;
    s8 *dyA;
    s32 yb;
    s32 xb;
    s32 ya;
    u8 *idA2;
    s32 xa;
    s8 *dxA;
    u8 *idA;
    s8 *dxB2;
    u8 *idB2;
    xa = func_02011408(ctx);
    ya = func_0201141c(ctx);
    xb = func_02011424(ctx);
    yb = func_02011438(ctx);
    if (prevA == 0 || a != *prevA || prevB == 0 || b != *prevB) {
        func_0203b944(1);
        i = 0;
        if (i < data_02063e80[a]) {
            dyA = data_02063f04[a];
            dxA = data_02063eec[a];
            idA = data_02063ee0[a];
            do {
                func_0203c224(idA[i], xa + dxA[i], data_02086f88.f6 + (ya + dyA[i]));
                i++;
            } while (i < data_02063e80[a]);
        }
        if (prevA != 0 && a != *prevA) {
            for (i = 0; i < data_02063e80[*prevA]; i++) {
                func_0203c224(data_02063ee0[*prevA][i], 0x100, 0);
            }
        }
        i = 0;
        if (i < data_02063e70[b]) {
            dyB = data_02063ebc[b];
            dxB = data_02063eb4[b];
            idB = data_02063eac[b];
            do {
                func_0203c224(idB[i], xb + dxB[i], data_02086f88.fe + (yb + dyB[i]));
                i++;
            } while (i < data_02063e70[b]);
        }
        if (prevB != 0 && b != *prevB) {
            for (i = 0; i < data_02063e70[*prevB]; i++) {
                func_0203c224(data_02063eac[*prevB][i], 0x100, 0xC0);
            }
        }
        if (prevA != 0) {
            *prevA = a;
        }
        if (prevB != 0) {
            *prevB = b;
        }
    } else {
        func_0203b944(1);
        i = 0;
        if (i < data_02063e80[a]) {
            dyA2 = data_02063f04[a];
            dxA2 = data_02063eec[a];
            idA2 = data_02063ee0[a];
            do {
                func_0203c224(idA2[i], xa + dxA2[i], data_02086f88.f6 + (ya + dyA2[i]));
                i++;
            } while (i < data_02063e80[a]);
        }
        i = 0;
        if (i < data_02063e70[b]) {
            dyB2 = data_02063ebc[b];
            dxB2 = data_02063eb4[b];
            idB2 = data_02063eac[b];
            do {
                func_0203c224(idB2[i], xb + dxB2[i], data_02086f88.fe + (yb + dyB2[i]));
                i++;
            } while (i < data_02063e70[b]);
        }
    }
}
