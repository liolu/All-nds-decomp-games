/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 x;
    s32 y;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s16 unk_1C;
} Params;

void *func_0202d6b0(s32, s32);
void *func_0206c0d8(void *);
void func_0206c338(void *, s32, u16, u16, u16, u16, s32 *, s32);
void func_0206c574(void *);
void func_0206c588(void *);

s32 func_02044678(void *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 x, s32 y, s32 a8, s32 mode) {
    Params p;
    void *obj;

    obj = func_0202d6b0(0x438, -4);
    if (obj != 0) {
        obj = func_0206c0d8(obj);
    }
    if (obj == 0) {
        return 0;
    }
    p.unk_00 = 0;
    p.x = x;
    p.y = y;
    p.unk_14 = 0;
    p.unk_10 = 0;
    p.unk_1C = 0;
    func_0206c338(obj, a1, a2, a3, a4, a5, &p.x, a8);
    if (mode == 1) {
        func_0206c574(obj);
    } else if (mode == 2) {
        func_0206c588(obj);
    }
    return *(s32 *) ((u8 *) obj + 0x1C);
}
