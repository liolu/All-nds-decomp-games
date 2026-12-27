#include "m2c.h"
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
s32 func_0212f334(File *, s32);
void func_0212f5d4(File *, u32);
s32 func_0212f4c4(u8 *, u8 *, s32);
s32 func_0212f824(File *file) {
    u8 *path    = file->path;
    u32 findDir = file->findDir;
    Entry ent;
    func_0212f334(file, 2);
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
                    func_0212f5d4(file, file->parent);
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
            if (func_0212f334(file, 3)) {
                return 1;
            }
            if (isDir != ent.isDir || len != ent.len || func_0212f4c4(path, ent.name, len)) {
                continue;
            }
            if (isDir) {
                *(Pos *) &file->ent = ent.pos;
                path += len;
                func_0212f334(file, 2);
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
