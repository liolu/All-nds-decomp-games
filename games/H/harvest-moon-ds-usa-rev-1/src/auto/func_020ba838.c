#include "m2c.h"
typedef struct E {
    u8 val;
    u8 unk_1[0x27];
} E;
typedef struct G {
    u8 unk_0[0x20];
    s16 unk_20;
    s8 unk_22;
    u8 unk_23[0x5219];
    E entries[1];
} G;
extern G *data_021cba20;
extern s32 data_021952b4;
extern s32 data_021952b8;
s32 *func_0200450c(s32 *, s32 *);
s32 *func_02004520(s32 *, s32 *);
void func_020ba678(s32 *);
void func_020ba838(s32 *arg0, s32 x) {
    G *g = data_021cba20;
    E *e = &g->entries[*arg0 - 1];
    s32 v;
    if (g->unk_20 == 0x133) {
        switch (g->unk_22) {
            case 0:
                x = -x;
                break;
            case 1:
                x += x / 5;
                break;
            case 2:
                x += x / 2;
                break;
            case 3:
                x *= 2;
                break;
        }
    }
    v      = e->val + x;
    e->val = *func_02004520(&data_021952b8, func_0200450c(&data_021952b4, &v));
    func_020ba678(arg0);
}
