/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
} Obj;

s32 func_020b2f4c(void) {
    u8 *r4 = ((u8 *) data_0213daa8);
    s32 idx;
    u8 *p;

    data_0213daa8       = (s32) (r4 + 0xA);
    idx                 = r4[1] * 12;
    data_0214838c[idx]  = r4[2];
    p                   = data_0214838c + idx;
    p[1]                = r4[3];
    ((Obj *) p)->unk_02 = ((Unk1 *) r4)->unk_04;
    ((Obj *) p)->unk_04 = ((Unk1 *) r4)->unk_06;
    ((Obj *) p)->unk_06 = ((Unk1 *) r4)->unk_08;
    return 1;
}
