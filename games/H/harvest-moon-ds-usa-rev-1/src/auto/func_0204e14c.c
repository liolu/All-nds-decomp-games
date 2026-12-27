#include "m2c.h"
s32 func_020525e0(void *);
s32 func_020c8c8c(s32);
void func_0204ec44(void *, u16);
void func_02131978(void *, s32, s32);
struct S {
    u8 unk_00[0x1E58];
    u8 unk_1E58[0x1C];
    s32 unk_1E74;
    u8 unk_1E78[8];
    u16 unk_1E80;
    u16 unk_1E82;
    u16 unk_1E84;
};
s32 func_0204e14c(struct S *s) {
    if (func_020525e0(s) != 0) {
        return 0;
    }
    if (func_020c8c8c(0) != 0) {
        return 0;
    }
    switch (s->unk_1E74) {
        case 0:
            func_0204ec44(s, s->unk_1E80);
            s->unk_1E74++;
            return 0;
        case 1:
            func_02131978(s->unk_1E58, 1, 0);
            func_0204ec44(s, s->unk_1E82);
            s->unk_1E74++;
            return 0;
        case 2:
            if (s->unk_1E84 != 0x41) {
                func_0204ec44(s, s->unk_1E84);
            }
            s->unk_1E74++;
            return 0;
    }
    return 0;
}
