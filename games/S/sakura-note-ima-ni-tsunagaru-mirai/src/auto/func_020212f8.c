/* compiler: 2.0/sp2p2 -ipa file */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x38];
    s32 count;
} Header;

Header data_020ae494;
extern void func_020214e0(void);
extern void *func_020208b4(void *file);
extern s32 func_020207cc(void *file, void *dst, s32 size, s32 mode);
extern s32 func_02020408(void);
extern Header *func_02020a60(s32 heap, s32 size, void *cb, s32 extra, void *file);
extern void func_0200f468(void *dst, void *src, s32 size);
extern void func_0200f3ac(void *dst, s32 value, s32 size);
extern void func_0200dea0(void *p, s32 size);
extern void func_020208dc(void *file, void *p);

Header *func_020212f8(void *file, s32 heap, s32 flag) {
    s32 total;
    s32 got;
    Header *p;
    s32 size;

    p = (Header *) func_020208b4(file);
    if (p == 0) {
        if (func_020207cc(file, &data_020ae494, 0x3C, 0) != 0x3C) {
            return 0;
        }
        size = data_020ae494.count * 4;
        total = size * 2;
        if (heap == 0) {
            return 0;
        }
        p = func_02020a60(heap, total + 0x5C, (void *) func_020214e0,
                          flag != 0 ? func_02020408() : 0, file);
        if (p == 0) {
            return 0;
        }
        got = func_020207cc(file, p, size + 0x3C, 0);
        if (got != size + 0x3C) {
            return 0;
        }
        func_0200f468((u8 *) p + 0x3C, (u8 *) p + 0x3C + p->count * 4, size);
        func_0200f3ac((u8 *) p + 0x3C, 0, size);
        func_0200dea0(p, total + 0x3C);
        if (flag != 0) {
            func_020208dc(file, p);
        }
    }
    return p;
}
