/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Sub {
    u8 unk_00[0xC0];
    s32 v;
} Sub;

typedef struct Obj {
    u8 unk_00[0x14];
    u8 flags;
    u8 unk_15[0xB];
    Sub *sub;
} Obj;

typedef struct Cell {
    u8 unk_00[0x10];
    Obj *obj;
    u8 unk_14[0x6C];
} Cell;

s32 func_ov002_020ecb3c(void *p);
void func_ov002_020ecb20(void *p);
void func_ov002_020c7730(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 n;
    Cell *base;
    s32 k;
    if (arg1 == 1) {
        n    = arg0[0x26D];
        base = (Cell *) (arg0 + 0x294);
    } else {
        n    = arg0[0x26E];
        base = (Cell *) ((arg0 + 0x114) + 0x400);
    }
    k = 0;
    if (n <= 0) {
        return;
    }
    do {
        Obj *obj = base[k].obj;
        if (obj != 0) {
            if (arg2 == 1) {
                func_ov002_020ecb3c(obj->sub);
            } else {
                func_ov002_020ecb20(obj->sub);
            }
            if (arg3 == 1) {
                obj->flags &= ~1;
                obj->sub->v = 0x10;
            } else {
                obj->flags |= 1;
                obj->sub->v = 0x100;
            }
        }
        k++;
    } while (k < n);
}
