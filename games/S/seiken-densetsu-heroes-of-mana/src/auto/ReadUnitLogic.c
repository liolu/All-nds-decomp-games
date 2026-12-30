/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct F {
    u32 pad : 26;
    u32 a : 1;
    u32 b : 1;
} F;

typedef struct G {
    u8 pad[0x20];
    F f;
} G;

extern G *data_ov000_0204d468;
extern void Sys_UnloadOverlayByIndex(s32);
extern void Sys_LoadOverlayByIndex(s32);

void ReadUnitLogic(u32 v) {
    if (data_ov000_0204d468->f.a) {
        u32 cur = data_ov000_0204d468->f.b;
        if (cur == v) {
            return;
        }
        if (cur != 0) {
            Sys_UnloadOverlayByIndex(5);
        } else {
            Sys_UnloadOverlayByIndex(4);
        }
        data_ov000_0204d468->f.a = 0;
    }
    if (v != 0) {
        Sys_LoadOverlayByIndex(5);
    } else {
        Sys_LoadOverlayByIndex(4);
    }
    data_ov000_0204d468->f.b = v;
    data_ov000_0204d468->f.a = 1;
}
