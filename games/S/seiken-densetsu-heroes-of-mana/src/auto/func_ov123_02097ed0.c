/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x14];
    s32 count;
    u8 *base;
} G;

typedef struct {
    s32 w0;
    s32 v4;
    u8 pad[0x8e - 8];
    u8 s8e[9];
    u8 s97[8];
} P;

typedef struct {
    u8 pad[0x24];
    u32 color;
} O;

extern G *data_ov123_020dcdb4;
s32 func_ov123_02090858(u8 *);
O *func_ov123_02097b18(void);
void func_ov123_0209017c(O *, u8 *, u8 *);
s32 func_02027608(u8 *, u8 *);
void func_ov123_02077968(s32, s32);
void func_ov123_02090194(u8 *, s32);
s32 func_ov123_020901d0(O *, u8 *);
void func_ov123_020983d4(s32);
void func_ov123_02077888(s32, s32);

void func_ov123_02097ed0(s32 a, P *p) {
    u8 buf2[21];
    s32 found;
    s32 i;
    s32 off;
    s32 t;
    s32 one;

    found = 0;
    if (p->w0 != 0) {
        return;
    }
    i = 0;
    if (i < data_ov123_020dcdb4->count) {
        off = 0;
        one = 1;
        do {
            if (func_ov123_02090858(data_ov123_020dcdb4->base + off) == 1) {
                func_ov123_0209017c(func_ov123_02097b18(), data_ov123_020dcdb4->base + off, buf2);
                if (func_02027608(buf2, p->s8e) == 0) {
                    func_ov123_02077968(a, p->v4);
                    func_ov123_02090194(data_ov123_020dcdb4->base + off, p->v4);
                    found = one;
                }
            } else if (func_ov123_02090858(data_ov123_020dcdb4->base + off) == 3 ||
                       func_ov123_02090858(data_ov123_020dcdb4->base + off) == 2) {
                t = p->v4;
                if (t == func_ov123_020901d0(func_ov123_02097b18(), data_ov123_020dcdb4->base + off)) {
                    func_ov123_02077968(a, t);
                    found = one;
                }
            }
            i++;
            off += 12;
        } while (i < data_ov123_020dcdb4->count);
    }
    if (found != 0) {
        func_ov123_020983d4(p->v4);
    } else {
        func_ov123_02077888(a, p->v4);
    }
}
