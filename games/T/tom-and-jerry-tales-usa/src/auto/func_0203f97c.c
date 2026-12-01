#include "m2c.h"

typedef struct G {
    u8 pad[0x1c];
    s32 f1c;
    s32 f20;
    s32 f24;
    s32 f28;
} G;

extern G data_0206db30;
extern u8 data_020ba3c8;
extern u8 data_020ba3cc;
extern u8 data_020ba3d0;
extern u8 data_020ba3dc;
extern struct {
    s32 a;
    s32 b;
} data_020ba3c0;
void NNS_SndArcStrmStop(void *, s32);
u32 func_0203fcb0(void);

void func_0203f97c(s32 arg0, s32 arg1) {
    void *p;
    switch (func_0203fcb0()) {
        case 0:
            if (data_0206db30.f28 != arg0) {
                return;
            }
            p = &data_020ba3dc;
            break;
        case 1:
            if (data_0206db30.f24 != arg0) {
                return;
            }
            p = &data_020ba3c8;
            break;
        case 2:
            if (data_0206db30.f20 != arg0) {
                return;
            }
            p = &data_020ba3cc;
            break;
        case 3:
            if (data_0206db30.f1c != arg0) {
                return;
            }
            p = &data_020ba3d0;
            break;
    }
    if (data_020ba3c0.b == 0) {
        return;
    }
    NNS_SndArcStrmStop(p, arg1);
}
