/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x20];
    void *ptr20;
    s32 cap24;
    u8 pad1[0x8];
    u8 flag30;
} Table;

void *func_020241f0(s32 size);
void func_02003790(void *dst, s32 val, s32 size);
void func_02003770(void *dst, void *src, s32 size);
void func_02024268(void *p);

s32 func_02024a24(Table *arg0, s32 arg1) {
    s32 cnt;
    s32 r1;
    u32 t;
    void *p;
    s32 size;

    if (arg0->flag30 == 0) {
        return 0;
    }
    if (arg1 < 4) {
        arg1 = 4;
    }
    if (arg0->cap24 < arg1) {
        if (arg1 == 0) {
            r1 = -1;
        } else {
            r1 = -1;
            cnt = 0;
            t = arg1;
            while (t != 0) {
                if (t & 1) {
                    cnt++;
                }
                t >>= 1;
                r1++;
            }
            if (cnt > 1) {
                r1++;
            }
        }
        arg1 = (r1 < 0) ? 0 : 1 << r1;
        size = arg1 << 2;
        p = func_020241f0(size);
        if (p == 0) {
            return 0;
        }
        func_02003790(p, 0, size);
        if (arg0->ptr20 != 0) {
            func_02003770(p, arg0->ptr20, arg0->cap24 << 2);
            func_02024268(arg0->ptr20);
        }
        arg0->ptr20 = p;
        arg0->cap24 = arg1;
    }
    return 1;
}
