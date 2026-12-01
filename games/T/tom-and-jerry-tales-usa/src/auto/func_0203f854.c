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
u32 func_0203fcb0(void);
s32 NNS_SndArcStrmGetCurrentPlayingPos(void *);

s32 func_0203f854(s32 arg0) {
    void *p;
    switch (func_0203fcb0()) {
        case 0:
            if (data_0206db30.f28 != arg0) {
                return 0;
            }
            p = &data_020ba3dc;
            break;
        case 1:
            if (data_0206db30.f24 != arg0) {
                return 0;
            }
            p = &data_020ba3c8;
            break;
        case 2:
            if (data_0206db30.f20 != arg0) {
                return 0;
            }
            p = &data_020ba3cc;
            break;
        case 3:
            if (data_0206db30.f1c != arg0) {
                return 0;
            }
            p = &data_020ba3d0;
            break;
    }
    return NNS_SndArcStrmGetCurrentPlayingPos(p);
}
