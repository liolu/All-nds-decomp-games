/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"
typedef struct {
    s32 x, w;
} R;
extern u16 data_021c0e9c, data_021c0ea0;
extern u8 *data_021c0e20;
extern R data_02148350[][4];
void func_020066d0(u8 *, s32);
void func_02006808(u8 *, s32);
s32 func_02006424(u8 *self) {
    s32 x = data_021c0e9c;
    if (x < 0x40) {
        if (x >= 0x20) {
            u8 lang = data_021c0e20[0x8e60];
            s32 c   = data_021c0ea0 >> 3;
            u32 i   = 4;
            if (c >= data_02148350[lang][0].x && c < data_02148350[lang][0].x + data_02148350[lang][0].w) {
                i = 0;
            } else if (c >= data_02148350[lang][1].x && c < data_02148350[lang][1].x + data_02148350[lang][1].w) {
                i = 1;
            } else if (c >= data_02148350[lang][2].x && c < data_02148350[lang][2].x + data_02148350[lang][2].w) {
                i = 2;
            } else if (c >= data_02148350[lang][3].x && c < data_02148350[lang][3].x + data_02148350[lang][3].w) {
                i = 3;
            }
            if (i < 4) {
                func_020066d0(self, i);
                *(u8 *) (self + 0x23C8) = *(s32 *) (self + 0x23C0) != 0xFF;
                return 1;
            }
        }
    } else {
        u32 col = ((data_021c0ea0 >> 3) - 4) >> 2;
        if (col < 7) {
            u32 row = ((x >> 3) - 8) / 3;
            if (row < 5) {
                s32 i = col + row * 7;
                if (i >= 0 && i < 0x1E) {
                    func_02006808(self, i + 1);
                    *(u8 *) (self + 0x23C8) = *(s32 *) (self + 0x23BC) != 0xFF;
                    return 1;
                }
            }
        }
    }
    return 0;
}
