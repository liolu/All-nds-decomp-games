/* near start: 3 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

extern s32 data_ov111_020e70a0;
extern u8 data_ov111_020ec4c0[];
extern void func_02014788(void *fs);
extern s32 func_02014438(void *fs, s32 id);
extern void func_02014248(void *fs, u32 pos, s32 mode);
extern u32 *func_0200f948(s32 heap, s32 size, u32 align);
extern s32 func_020142b4(void *fs, void *dst, u32 n);
extern void func_020143f0(void *fs);
extern void func_02011140(u32 *src, u32 *dst);
extern void func_0200f058(u32 *p, u32 n);
extern void func_0200f8d4(s32 heap, s32 unused, u32 *p);

typedef struct {
    u32 pos;
    u8 fs[0x44];
    u32 pad;
} Loc;

void func_ov111_020df884(s32 idx) {
    Loc L;
    u32 *buf;
    u32 size;
    u32 *tmp;
    s32 id;

    id = data_ov111_020e70a0;
    func_02014788(L.fs);
    if (func_02014438(L.fs, id) == 0) {
        return;
    }
    buf = func_0200f948(0, -1, 0x8000);
    if (buf != NULL) {
        func_02014248(L.fs, idx << 2, 0);
        func_020142b4(L.fs, &L.pos, 4);
        func_02014248(L.fs, L.pos, 0);
        func_020142b4(L.fs, buf, 0x8000);
        size                                    = buf[0] >> 8;
        tmp                                     = func_0200f948(0, -1, size);
        *(u32 **) (data_ov111_020ec4c0 + 0x808) = tmp;
        if (tmp != NULL) {
            func_02011140(buf, tmp);
            func_0200f058(*(u32 **) (data_ov111_020ec4c0 + 0x808), size);
        }
        func_0200f8d4(0, -1, buf);
    }
    func_020143f0(L.fs);
}
