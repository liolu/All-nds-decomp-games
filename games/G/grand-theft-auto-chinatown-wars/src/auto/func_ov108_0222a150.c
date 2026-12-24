/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020abf24();
void func_020aab70();
void func_020af480();
extern M2C_UNK data_ov108_0222d940;

void func_ov108_0222a150(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xA0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x88) = func_020abf24((s32) (arg0 + 0x1C));
        func_020aab70((s32) (arg0 + 0x84), 8, 8, 0xD, /* extra? */ 0xC, /* extra? */ M2C_FIELD(arg0, s32 *, 0x88),
                      /* extra? */ 0x4CD);
        M2C_FIELD(arg0, s8 *, 0x8C) = 1;
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov108_0222d940));
    }
}
