#include "m2c.h"

typedef struct {
    s16 id;
    s16 unk_2;
    s16 a;
    s16 b;
    s16 unk_8;
    s16 unk_A;
    s8 unk_C;
    s8 unk_D;
    s8 unk_E;
    s8 unk_F;
} Link;

typedef struct {
    s16 count;
} Header;

typedef struct {
    void *data;
    Header *header;
    Link *links;
} File;

s32 func_020b6cfc(File *file, s32 id) {
    s32 count  = file->header->count;
    s32 result = -1;
    s32 i;

    for (i = 0; i < count; i++) {
        if (id == file->links[i].id) {
            result = file->links[i].unk_2;
            break;
        }
    }
    return result;
}
