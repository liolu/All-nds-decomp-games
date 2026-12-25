/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Slot;

typedef struct {
    s32 f0;
    u8 unk_04[0x20];
    s32 f24;
    u8 unk_28[4];
    Slot slots[4];
} O;

void func_0202c234(s32 a, void *b);
void func_0202eb5c(O *a, s32 b);

void func_0202e274(O *arg0) {
    s32 base = arg0->f0;
    u32 i;
    if (arg0->f24 != 0) {
        func_0202c234(base, (void *) arg0->f24);
    }
    i = 0;
    do {
        if (arg0->slots[i].a != 0) {
            func_0202eb5c(arg0, (s32) i);
        }
        i++;
    } while (i < 4);
    func_0202c234(base, arg0);
}
