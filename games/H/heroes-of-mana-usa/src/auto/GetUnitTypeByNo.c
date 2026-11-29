/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 pad : 10;
    u32 r : 4;
    u32 rest : 18;
} FR;
typedef struct {
    u32 a : 1;
    u32 pad0 : 31;
    u32 p;
    u32 pad1 : 23;
    u32 t : 4;
    u32 pad2 : 5;
    u8 padc[0x104];
} U;
typedef struct {
    FR *fr;
    u8 pad[0x10C];
} U2;
extern U data_ov003_020b0cf0[];
extern U2 data_ov003_020b0ddc[];

s32 GetUnitTypeByNo(s32 no) {
    U *u;
    FR *p;
    if (no < 0 || no >= 0x42) {
        return 0;
    }
    u = &data_ov003_020b0cf0[no];
    if (!u->a) {
        return 0;
    }
    if (u->t >= 4) {
        return 0;
    }
    p = data_ov003_020b0ddc[no].fr;
    if (p != NULL) {
        return p->r;
    }
    return 0;
}
