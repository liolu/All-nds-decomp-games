/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x100];
    u16 unk_100[0x6C / 2];
    u16 flags;
} Obj;

typedef struct {
    u8 unk_00[0x10];
    Obj *obj;
    u8 unk_14[0x80 - 0x14];
} Entry;

typedef struct {
    u8 unk_00[0x114];
    s32 kind;
} Obj2;

s32 func_ov002_020ccfe8(u8 *arg0, s32 arg1) {
    s32 result = 1;
    s32 count;
    Entry *list;
    s32 pass;
    s32 lr;
    s32 j;
    s32 passes;

    passes = (arg1 == 0) ? 1 : 2;
    for (pass = 0; pass < passes; pass++) {
        if (pass == 0) {
            count = *(u8 *) (arg0 + 0x26D);
            list  = (Entry *) (arg0 + 0x294);
        } else {
            count = *(u8 *) (arg0 + 0x26E);
            list  = (Entry *) (arg0 + 0x514);
        }
        lr = 0;
        for (j = 0; j < count; j++) {
            Obj *o = list[j].obj;
            if (o != 0) {
                Obj2 *o2 = (Obj2 *) o;
                if (o2->kind == 8) {
                    s32 st = (o->flags & 0x40) != 0;
                    if (st == 1) {
                        lr++;
                    }
                } else if (o2->kind == 0 || o2->kind == 2 || o2->kind == 0xb) {
                    lr++;
                }
            }
        }
        if (lr != count) {
            result = 0;
        }
    }
    return result;
}
