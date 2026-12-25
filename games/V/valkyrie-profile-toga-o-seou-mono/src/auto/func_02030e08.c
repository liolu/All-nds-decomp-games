/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u32 size;
    /* 0x04 */ u32 extractSize;
    /* 0x08 */ int unk_08[2];
} FileInfo;

typedef struct {
    /* 0x000 */ int unk_000[0x75];
    /* 0x1D4 */ void *table;
} Binder;

void func_02030bc0(Binder *self, int id, char *path, int size, s32 *err);
int func_02035448(void *table);
int func_02035474(void *table, FileInfo *info, char *path);
extern s32 data_020b3868;

s64 func_02030e08(Binder *self, int id, s32 *err) {
    s64 size       = -1;
    char path[256] = {0};
    FileInfo info;

    *err = 0;
    func_02030bc0(self, id, path, 0x100, &data_020b3868);
    if (func_02035448(self->table) == 1) {
        if (func_02035474(self->table, &info, path) == 1) {
            size = info.extractSize;
        } else {
            *err = -1;
        }
    } else {
        *err = -1;
    }
    return size;
}
