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
extern G data_ov118_020e3080;
extern void func_02013190(FileInfo *);
extern s32 func_02013470(FileInfo *, s32);
extern u8 *func_0200ed38(s32, s32, u32);
extern s32 func_0201360c(FileInfo *, u8 *, u32);
extern void func_0200e804(void *, s32);
extern void func_0201056c(u8 *, u8 *);
extern void func_02010294(void *, void *, s32);
extern void *func_0200abe0(void);
extern void *func_0200a9dc(void);
extern void *func_0200aad8(void);
extern void *func_0200a840(void);
extern void func_0200ee40(s32, s32, void *);
extern void func_020134b8(FileInfo *);

void func_ov118_020e1958(s32 sel) {
    FileInfo fi;
    u8 *dst;
    u8 *src;
    u32 size = data_ov118_020e3080.file;
    u32 usize;
    func_02013190(&fi);
    if (func_02013470(&fi, size) == 0) {
        return;
    }
    size = fi.end - fi.start;
    src  = func_0200ed38(0, -1, size);
    if (src != 0) {
        func_0200e804(src, func_0201360c(&fi, src, size));
        usize = *(u32 *) src >> 8;
        dst   = func_0200ed38(0, -1, usize);
        if (dst != 0) {
            func_0201056c(src, dst);
            func_0200e804(dst, usize);
            func_02010294(dst, (void *) 0x05000400, 0x200);
            func_02010294(dst + 0x400, func_0200abe0(), 0x8000);
            func_02010294(dst + 0x10400, func_0200a9dc(), 0x800);
            func_02010294(dst + 0x10c00, func_0200aad8(), 0x1000);
            if (sel == 0) {
                func_02010294(dst + 0x11c00, func_0200a840(), 0x800);
            } else {
                func_02010294(dst + 0x12400, func_0200a840(), 0x800);
            }
            func_0200ee40(0, -1, dst);
        }
        func_0200ee40(0, -1, src);
    }
    func_020134b8(&fi);
}
