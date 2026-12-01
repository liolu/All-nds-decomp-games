#include "m2c.h"
typedef struct {
    s32 p0, p1, p2, e0, e1, e2, e3, f0, f1, f2, f3;
} T;
extern T data_0206db30;
extern u8 data_020ba3dc[], data_020ba3c8[], data_020ba3cc[], data_020ba3d0[];
extern void NNS_SndArcStrmStart(void *, s32, s32);
void func_0203fbb4(void) {
    s32 e, f;
    e = data_0206db30.e3;
    if (e != 0 && data_0206db30.f3 != -1) {
        NNS_SndArcStrmStart(data_020ba3dc, data_0206db30.f3, e);
    }
    e = data_0206db30.e2;
    if (e != 0 && data_0206db30.f2 != -1) {
        NNS_SndArcStrmStart(data_020ba3c8, data_0206db30.f2, e);
    }
    e = data_0206db30.e1;
    if (e != 0 && data_0206db30.f1 != -1) {
        NNS_SndArcStrmStart(data_020ba3cc, data_0206db30.f1, e);
    }
    e = data_0206db30.e0;
    if (e != 0 && data_0206db30.f0 != -1) {
        NNS_SndArcStrmStart(data_020ba3d0, data_0206db30.f0, e);
    }
}
