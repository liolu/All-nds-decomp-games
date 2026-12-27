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
extern struct G data_021ca524;
extern struct E data_021ca534[];
void func_020422a8(struct E *src, s32 n) {
    s32 i;
    for (i = 0; i < n; i++) {
        data_021ca534[i].a = src[i].a;
        data_021ca534[i].b = src[i].b;
        data_021ca534[i].c = src[i].c;
    }
    data_021ca524.unk_28 = n;
}
