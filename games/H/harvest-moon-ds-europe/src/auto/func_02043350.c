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
extern struct G data_021bf928;
extern struct E data_021bf938[];
s32 func_02043350(struct E *dst) {
    s32 i;
    for (i = 0; i < data_021bf928.unk_28; i++) {
        dst[i].a = data_021bf938[i].a;
        dst[i].b = data_021bf938[i].b;
        dst[i].c = data_021bf938[i].c;
    }
    return data_021bf928.unk_28;
}
