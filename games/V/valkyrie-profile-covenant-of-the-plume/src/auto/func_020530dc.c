/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Ent {
    u16 key;
    u16 unk_02;
    s32 value;
    u8 unk_08[8];
    u8 *sub;
    u8 unk_14[0x10];
} Ent;

typedef struct Slot {
    void *ptr;
    s32 unk_04;
} Slot;

typedef struct Obj {
    u8 unk_00[0x18];
    Slot *slots;
    Ent *ents;
    u8 unk_20[8];
    s32 n28;
    s32 cnt2c;
} Obj;

s32 func_02013a64();

s32 func_020530dc(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 n;
    s32 i;
    s32 k;
    Ent *e;
    Ent *end;

    i = 0;
    n = arg0->n28;
    for (;;) {
        while (i < n) {
            if (func_02013a64((u8 *) arg0->slots[i].ptr + 0xC, arg1) == 0) {
                break;
            }
            i += 1;
        }
        if (i == n) {
            break;
        }
        e   = arg0->ents;
        end = (Ent *) ((u8 *) e + arg0->cnt2c * 0x24);
        k   = 0;
        while (e != end) {
            if (i == e->key && *(u8 *) (e->sub + 2) == arg2) {
                if (k == arg3) {
                    return e->value;
                }
                k += 1;
            }
            e = (Ent *) ((u8 *) e + 0x24);
        }
        i += 1;
    }
    return 0;
}
