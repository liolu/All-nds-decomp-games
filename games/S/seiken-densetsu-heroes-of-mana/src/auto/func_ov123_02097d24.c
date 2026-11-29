/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x14];
    s32 cnt;
    u8 *arr;
    u8 pad1[1];
    u8 b1d;
} G;

extern s32 func_ov123_02090858(u8 *);
extern s32 func_ov123_02097b18(void);
extern void func_ov123_0209017c(s32, u8 *, void *);
extern s32 func_02027608(void *, void *);
extern void func_ov123_02090194(u8 *, s32);
extern void func_ov123_020907e8(u8 *);
extern s32 func_ov123_02090864(u8 *);
extern s32 func_ov123_020901d0(s32, u8 *);
extern s32 func_ov123_02098408(u8 *, s32, s32);
extern void func_ov123_020989bc(s32);
extern G *data_ov123_020dcdb4;

void func_ov123_02097d24(s32 unused, u8 *a1) {
    s32 i;
    s32 n;
    s32 sp4;
    s32 found;
    s32 off;
    u8 sp8[0x1C];
    G *g;
    s32 sp0;
    s32 r6;

    found = 0;
    sp0   = 1;
    if (*(s32 *) a1 != 0) {
        return;
    }
    i = 0;
    g = data_ov123_020dcdb4;
    n = g->cnt;
    if (n > 0) {
        off = 0;
        sp4 = 1;
        do {
            if (func_ov123_02090858(g->arr + off) == 1) {
                func_ov123_0209017c(func_ov123_02097b18(), data_ov123_020dcdb4->arr + off, sp8);
                if (func_02027608(sp8, a1 + 0x8E) == 0) {
                    func_ov123_02090194(data_ov123_020dcdb4->arr + off, *(s32 *) (a1 + 4));
                    func_ov123_020907e8(data_ov123_020dcdb4->arr + off);
                    found = 1;
                }
            } else if (func_ov123_02090858(data_ov123_020dcdb4->arr + off) == 3 ||
                       func_ov123_02090858(data_ov123_020dcdb4->arr + off) == 2) {
                if (func_ov123_02090864(data_ov123_020dcdb4->arr + off) == 1) {
                    sp0 = 0;
                } else {
                    r6 = *(s32 *) (a1 + 4);
                    if (r6 == func_ov123_020901d0(func_ov123_02097b18(), data_ov123_020dcdb4->arr + off)) {
                        func_ov123_02090194(data_ov123_020dcdb4->arr + off, r6);
                        func_ov123_020907e8(data_ov123_020dcdb4->arr + off);
                        found = sp4;
                    }
                }
            }
            i++;
            g = data_ov123_020dcdb4;
            n = g->cnt;
            off += 12;
        } while (i < n);
    }
    if (found == 0) {
        return;
    }
    r6 = func_ov123_02098408(g->arr, n, *(s32 *) (a1 + 4));
    if (sp0 != 0) {
        func_ov123_020989bc(r6);
    }
    data_ov123_020dcdb4->b1d = 1;
}
