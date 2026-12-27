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
s32 func_02034afc(struct E *dst) {
    s32 i;
    for (i = 0; i < data_021ce244.unk_28; i++) {
        dst[i].a = data_021ce254[i].a;
        dst[i].b = data_021ce254[i].b;
        dst[i].c = data_021ce254[i].c;
    }
    return data_021ce244.unk_28;
}
