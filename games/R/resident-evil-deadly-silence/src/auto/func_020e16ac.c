/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 used;
    s8 unk1;
    s8 stat;
    s8 nch;
    void *sjd;
    s32 unk8;
    void *rna;
    u8 unk_10[0x32];
    s16 pan[2];
    u8 unk_46[0x63];
    s8 unkA9;
} Adxt;

void func_020deb88(char *msg);
s32 func_020df204(void *sjd);
s32 func_020df358(void *sjd);
void func_020e72cc(void *rna, s32 ch, s32 pan);

void func_020e16ac(Adxt *adxt, s32 ch, s32 pan) {
    s32 base;
    s32 out;

    if (adxt == 0) {
        func_020deb88(data_0212fff4);
        return;
    }
    if (adxt->unkA9 == 1) {
        base = func_020df204(adxt->sjd);
        if (base == -128) {
            base = 0;
        }
    } else {
        base = 0;
    }
    if (data_0214f2fc == 0) {
        if (pan == -128) {
            if (func_020df358(adxt->sjd) == 2) {
                if (ch == 0) {
                    out = -15;
                } else {
                    out = 15;
                }
            } else {
                out = 0;
            }
            out += base;
        } else {
            out = pan + base;
        }
    } else {
        out = 0;
    }
    adxt->pan[ch] = pan;
    if (ch < adxt->nch) {
        func_020e72cc(adxt->rna, ch, out);
    } else {
        func_020deb88(data_02130020);
    }
}
