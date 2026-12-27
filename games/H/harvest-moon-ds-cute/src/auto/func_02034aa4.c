#include "m2c.h"
struct E {
    s16 a;
    s8 b;
    s8 c;
};
struct G {
    u8 unk_00[0x4];
    s32 unk_28;
};
extern struct G data_021ce244;
extern struct E data_021ce254[];
void func_02034aa4(struct E *src, s32 n) {
    s32 i;
    for (i = 0; i < n; i++) {
        data_021ce254[i].a = src[i].a;
        data_021ce254[i].b = src[i].b;
        data_021ce254[i].c = src[i].c;
    }
    data_021ce244.unk_28 = n;
}
