/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

extern u8 *data_0213daa8;
extern u8 data_0213ad98[];

s32 func_020b407c(void) {
    u8 *p;
    u8 t;
    u16 flags;

    p             = data_0213daa8;
    t             = p[1];
    flags         = ((Obj *) p)->unk_02;
    data_0213daa8 = p + 4;
    if (t != 0) {
        return !(((Unk1 *) data_0213ad98)->unk_20 & flags);
    }
    return ((Unk1 *) data_0213ad98)->unk_20 & flags;
}
