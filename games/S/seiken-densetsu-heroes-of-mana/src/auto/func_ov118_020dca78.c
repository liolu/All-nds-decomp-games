/* near start: 19 diffs with profile "2.0/sp1p5" */
#include "m2c.h"
typedef struct {
    u8 p[0x24];
    u32 start;
    u32 end;
    u8 q[0x1c];
} FileInfo;
typedef struct {
    s32 a;
    s32 file;
} G;
extern G data_ov118_020de1a0;
extern void func_02014788(FileInfo *);
extern s32 func_02014438(FileInfo *, s32);
extern u8 *func_0200f948(s32, s32, u32);
extern s32 func_020142b4(FileInfo *, u8 *, u32);
extern void func_0200f058(void *, s32);
extern void func_02011140(u8 *, u8 *);
extern void func_02010e68(void *, void *, s32);
extern void *func_0200a99c(void);
extern void *func_0200ab94(void);
extern void *func_0200aaec(void);
extern void *func_0200adac(void);
extern void func_0200f8d4(s32, s32, void *);
extern void func_020143f0(FileInfo *);

void func_ov118_020dca78(s32 sel) {
    FileInfo fi;
    u8 *dst;
    u8 *src;
    u32 size = data_ov118_020de1a0.file;
    u32 usize;
    func_02014788(&fi);
    if (func_02014438(&fi, size) == 0) {
        return;
    }
    size = fi.end - fi.start;
    src  = func_0200f948(0, -1, size);
    if (src != 0) {
        func_0200f058(src, func_020142b4(&fi, src, size));
        usize = *(u32 *) src >> 8;
        dst   = func_0200f948(0, -1, usize);
        if (dst != 0) {
            func_02011140(src, dst);
            func_0200f058(dst, usize);
            func_02010e68(dst, (void *) 0x05000400, 0x200);
            func_02010e68(dst + 0x400, func_0200a99c(), 0x8000);
            func_02010e68(dst + 0x10400, func_0200ab94(), 0x800);
            func_02010e68(dst + 0x10c00, func_0200aaec(), 0x1000);
            if (sel == 0) {
                func_02010e68(dst + 0x11c00, func_0200adac(), 0x800);
            } else {
                func_02010e68(dst + 0x12400, func_0200adac(), 0x800);
            }
            func_0200f8d4(0, -1, dst);
        }
        func_0200f8d4(0, -1, src);
    }
    func_020143f0(&fi);
}
