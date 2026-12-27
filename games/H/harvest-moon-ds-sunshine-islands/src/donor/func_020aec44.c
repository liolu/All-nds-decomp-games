/* compiler: 2.0/sp1p5  */
/* func_0214447c from harvest-moon-ds/src/auto/func_0214447c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u8 p[0x1C];
    u32 flag;
} Arc;
typedef struct {
    Arc *arc;
    u16 own;
    u16 index;
    u32 pos;
} Pos;
typedef struct {
    u8 p0[8];
    Arc *arc;
    u8 p1[0x24];
    Pos pos;
    char *path;
    s32 type;
    void *out;
} File;
extern Pos data_02155be4;
extern s32 func_020ae6f8(File *, s32);
extern Arc *func_020ae8c8(const char *, s32);
static inline s32 loaded(Arc *a) {
    return (a->flag & 2) ? 1 : 0;
}
s32 func_020aec44(File *f, const char *path, void *a2, void *a3) {
    Pos pos;
    s32 i;
    if ((u8) *path == 0x2F || (u8) *path == 0x5C) {
        pos.arc   = data_02155be4.arc;
        pos.own   = 0;
        pos.pos   = 0;
        pos.index = 0;
        path++;
    } else {
        pos = data_02155be4;
        for (i = 0; i <= 3; i++) {
            u32 c = (u8) path[i];
            if (c == 0 || c == 0x2F || c == 0x5C) {
                break;
            }
            if (c == ':') {
                Arc *a = func_020ae8c8(path, i);
                if (!a) {
                    return 0;
                }
                if (!loaded(a)) {
                    return 0;
                }
                pos.arc   = a;
                pos.pos   = 0;
                pos.index = 0;
                pos.own   = 0;
                path += i + 1;
                if ((u8) *path == 0x2F || (u8) *path == 0x5C) {
                    path++;
                }
                break;
            }
        }
    }
    f->arc  = pos.arc;
    f->path = (char *) path;
    f->pos  = pos;
    if (a3 != 0) {
        f->type = 1;
        f->out  = a3;
    } else {
        f->type = 0;
        f->out  = a2;
    }
    return func_020ae6f8(f, 4);
}
