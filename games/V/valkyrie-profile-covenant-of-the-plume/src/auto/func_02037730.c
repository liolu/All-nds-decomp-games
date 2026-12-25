/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x128];
    void *unk_128;
    void *unk_12C;
    s32 *unk_130;
    s32 unk_134;
    s32 unk_138;
} Ctx;

void func_02037730(Ctx *arg0) {
    void *r;
    s32 v;
    s32 flag;

    r    = arg0->unk_128;
    flag = *arg0->unk_130;
    if (flag == 0) {
        arg0->unk_138 = 0;
        return;
    }
    if (arg0->unk_134 != 0) {
        v = 1;
    } else {
        void **vt = *(void ***) r;
        v         = ((s32(*)(void *, void *, s32)) vt[2])(r, arg0->unk_12C, flag);
    }
    arg0->unk_138  = v;
    *arg0->unk_130 = 0;
}
