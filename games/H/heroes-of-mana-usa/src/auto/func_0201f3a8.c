#include "m2c.h"

typedef struct MbS {
    u8 pad[0x508];
    u32 f508;
    u8 f50c;
    u8 pad2[0x24 - 0x0D];
    u16 f524;
    u16 f526;
    u16 f528;
    u16 f52a;
    u16 f52c;
} MbS;

typedef struct DmaNo {
    u32 a;
    u32 b;
    MbS *mb;
} DmaNo;

extern DmaNo data_020415e0;
extern u8 func_0201e290;
s32 func_0201f35c(void *, u32, u16, u16, u16);

s32 func_0201f3a8(u32 param_1, u32 param_2, u32 param_3) {
    MbS *m = data_020415e0.mb;
    u16 p2 = param_2;
    u16 p3 = param_3;
    s32 r;
    if (m->f528 == 0 || m->f526 == 1) {
        return 1;
    }
    switch (m->f524) {
        case 1: {
            u16 v = (m->f52c == 0) ? 1000 : 0;
            r     = func_0201f35c((void *) m->f508, param_1, p2, v, p3);
            if (r == 2) {
                data_020415e0.mb->f50c = 1;
            }
            if (r == 2) {
                r = 0;
            }
            return r;
        }
        case 2:
            r = func_0201f35c(&func_0201e290, param_1, p2, 0, p3);
            if (r == 2) {
                data_020415e0.mb->f50c = 1;
            }
            if (r == 2) {
                r = 0;
            }
            return r;
        default:
            return 1;
    }
}
