/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 a;
    u8 b;
    u8 c;
    u8 pad0[5];
    u8 d;
    u8 e;
    u8 f;
    u8 pad1[0x1d];
    u8 g;
    u8 h;
    u8 i;
} V;

u8 GetCanSelMapNoVS(u8, s32);
extern V data_ov003_020b532c;

u32 VsParaUpDown(u32 arg0) {
    switch (arg0) {
        case 2:
            data_ov003_020b532c.a = GetCanSelMapNoVS(data_ov003_020b532c.a, -1);
            return arg0;
        case 3:
            data_ov003_020b532c.a = GetCanSelMapNoVS(data_ov003_020b532c.a, 1);
            return arg0;
        case 6:
            if (data_ov003_020b532c.b != 0) {
                data_ov003_020b532c.b = data_ov003_020b532c.b - 1;
            } else {
                data_ov003_020b532c.b = 3;
            }
            return arg0;
        case 7:
            if (data_ov003_020b532c.b < 3) {
                data_ov003_020b532c.b = data_ov003_020b532c.b + 1;
            } else {
                data_ov003_020b532c.b = 0;
            }
            return arg0;
        case 10:
            do {
                if (data_ov003_020b532c.c != 0) {
                    data_ov003_020b532c.c = data_ov003_020b532c.c - 1;
                } else {
                    data_ov003_020b532c.c = 3;
                }
            } while (data_ov003_020b532c.a == 0xD && data_ov003_020b532c.c == 1);
            return arg0;
        case 11:
            do {
                if (data_ov003_020b532c.c < 3) {
                    data_ov003_020b532c.c = data_ov003_020b532c.c + 1;
                } else {
                    data_ov003_020b532c.c = 0;
                }
            } while (data_ov003_020b532c.a == 0xD && data_ov003_020b532c.c == 1);
            return arg0;
        case 17:
        case 18:
            data_ov003_020b532c.f ^= 1;
            return arg0;
        case 21:
            if (data_ov003_020b532c.d != 0) {
                data_ov003_020b532c.d = data_ov003_020b532c.d - 1;
            } else {
                data_ov003_020b532c.d = data_ov003_020b532c.e;
            }
            return arg0;
        case 22:
            data_ov003_020b532c.d = (data_ov003_020b532c.d + 1) % (data_ov003_020b532c.e + 1);
            return arg0;
        case 28:
        case 29:
            data_ov003_020b532c.i ^= 1;
            return arg0;
        case 32:
            if (data_ov003_020b532c.g != 0) {
                data_ov003_020b532c.g = data_ov003_020b532c.g - 1;
            } else {
                data_ov003_020b532c.g = data_ov003_020b532c.h;
            }
            return arg0;
        case 33:
            data_ov003_020b532c.g = (data_ov003_020b532c.g + 1) % (data_ov003_020b532c.h + 1);
            return arg0;
    }
    return 0;
}
