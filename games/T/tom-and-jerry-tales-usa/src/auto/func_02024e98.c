#include "m2c.h"
typedef struct {
    u8 pad[0xFC];
    s32 f;
    u8 idx;
} O;
extern volatile s32 data_020877f0[];
extern s32 data_020877f4[];
extern u8 data_0206ea24[];
void func_02024e98(O *o, s32 i) {
    s32 k;
    o->f                                       = data_020877f0[i * 2];
    k                                          = o->idx;
    *(s32 *) (data_0206ea24 + (s16) k * 0x108) = data_020877f0[i * 2];
    *(s32 *) ((u8 *) o + 0x1694)               = data_020877f4[i * 2];
}
