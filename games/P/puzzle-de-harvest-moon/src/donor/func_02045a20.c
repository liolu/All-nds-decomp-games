/* compiler: 2.0/sp1p5  */
/* func_0214355c from harvest-moon-ds/src/auto/func_0214355c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Pos;
typedef struct {
    u32 a;
    u32 b;
} Pr;
static inline s32 more(u32 c) {
    s32 r = 0;
    if (c && c != '/' && c != '\\') {
        r = 1;
    }
    return r;
}
typedef struct {
    Pos pos;
    u32 isDir;
    u32 len;
    u8 name[0x80];
} Entry;
typedef struct {
    u8 pad[0x20];
    Pos dir;
    u32 parent;
    Entry *ent;
    u32 skip;
    u8 pad3[4];
    u8 *path;
    u32 findDir;
    Pos *res;
} File;
extern s32 func_02045530(File *, s32);
extern void func_020457d0(File *, u32);
extern s32 func_020456c0(u8 *, u8 *, s32);
s32 func_02045a20(File *file) {
    u8 *path    = file->path;
    u32 findDir = file->findDir;
    Entry ent;
    func_02045530(file, 2);
    for (; *path; path += *path ? 1 : 0) {
        s32 len;
        u32 isDir;
        for (len = 0; more(isDir = path[len]); len++)
            ;
        if (isDir || findDir) {
            isDir = 1;
        }
        if (len == 0) {
            return 1;
        }
        if (*path == '.') {
            if (len == 1) {
                path++;
                continue;
            }
            if (len == 2 & path[1] == '.') {
                if (((u16 *) &file->dir)[2] != 0) {
                    func_020457d0(file, file->parent);
                }
                path += 2;
                continue;
            }
        }
        if (len > 0x7F) {
            return 1;
        }
        file->ent  = &ent;
        file->skip = 0;
        for (;;) {
            if (func_02045530(file, 3)) {
                return 1;
            }
            if (isDir != ent.isDir || len != ent.len || func_020456c0(path, ent.name, len)) {
                continue;
            }
            if (isDir) {
                *(Pos *) &file->ent = ent.pos;
                path += len;
                func_02045530(file, 2);
            } else {
                if (findDir) {
                    return 1;
                }
                *(Pr *) file->res = *(Pr *) &ent.pos;
                return 0;
            }
            break;
        }
    }
    if (!findDir) {
        return 1;
    }
    *file->res = file->dir;
    return 0;
}
