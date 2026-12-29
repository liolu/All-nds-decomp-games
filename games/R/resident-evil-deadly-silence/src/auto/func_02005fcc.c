/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 p0[0xC];
    u32 b0 : 5;
    u32 n : 16;
    u32 b21 : 11;
} Hdr;
extern Hdr data_0213ad74;
s32 func_02005ed8(s32, u16, u8);
void func_02005f54(s32, s32, s32, u16);
void func_02006358(u8, s32, u16, u8);
u16 func_02005fcc(u8 *p) {
    u32 n;
    u16 total = 0;
    while (*p != 0xFF) {
        switch (p[0] & 0xF) {
            case 12:
                func_02006358(p[0], 0, total, p[3]);
                n = p[3];
                break;
            case 8:
            case 9:
            case 10:
            case 11:
            case 13:
                n = (u32) (u16) func_02005ed8((p[0] >> 7) & 1, total, p[2]) >> 5;
                func_02006358(p[0], 0, total, n);
                break;
            default:
                func_02005f54(p[0], p[1], p[2], total);
                n = data_0213ad74.n;
                break;
        }
        total += n;
        p += 4;
    }
    return total;
}
