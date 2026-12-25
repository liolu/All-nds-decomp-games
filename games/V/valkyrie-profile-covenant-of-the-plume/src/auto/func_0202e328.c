/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy12;

typedef struct {
    s32 unk_00;
    u8 unk_04[5];
    u8 flag;
    u16 unk_0A;
    Copy12 c12;
} Ent;

typedef struct {
    u8 unk_00[0x14];
    s32 base;
    u8 unk_18[6];
    u16 mul;
    u32 count;
    Ent *ents;
} Owner;

void func_0202e818(Owner *arg0, s32 idx, s32 val, Copy12 *out);

s32 func_0202e328(Owner *arg0, u32 arg1, s32 arg2, Copy12 *arg3) {
    Ent *e = arg0->ents + arg2;
    if (e->flag == 0 || arg1 >= arg0->count) {
        *arg3 = e->c12;
    } else {
        s32 t = arg0->mul * arg1 + arg0->base;
        func_0202e818(arg0, t + e->unk_0A, e->unk_00, arg3);
    }
    return 1;
}
