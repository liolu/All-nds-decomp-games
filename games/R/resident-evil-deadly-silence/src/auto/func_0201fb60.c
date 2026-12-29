/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x62];
    s16 unk_a8;
    u8 unk_aa[0xd6];
    s16 unk_180;
} Obj;

s16 func_0201fb60(u8 *arg0, s32 arg1) {
    s16 t;

    t                      = ((Obj *) arg0)->unk_44 + (s16) ((Obj *) arg0)->unk_180 * (s16) arg1;
    ((Obj *) arg0)->unk_44 = t;
    ((Obj *) arg0)->unk_a8 = (s16) (((Obj *) arg0)->unk_a8 - arg1);
    if (((Obj *) arg0)->unk_a8 <= 0) {
        arg0[0x93]             = 3;
        ((Obj *) arg0)->unk_a8 = 4;
    }
    return ((Obj *) arg0)->unk_180;
}
