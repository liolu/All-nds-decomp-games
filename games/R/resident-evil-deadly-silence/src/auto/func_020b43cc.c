/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x538];
    u8 *unk_538;
} Obj;

s32 func_02074ef0(u8);

s32 func_020b43cc(void) {
    u8 t;
    u32 idx;
    u8 *p;

    p                                                  = ((u8 *) data_0213daa8);
    t                                                  = p[1];
    data_0213daa8                                      = (s32) (p + 2);
    idx                                                = (u8) func_02074ef0(t);
    ((Obj *) &data_02147cc0)->unk_538[idx * 2]         = 0;
    (((Obj *) &data_02147cc0)->unk_538 + (idx * 2))[1] = 0;
    return 1;
}
