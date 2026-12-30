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

s32 func_020b7480(File *file, s32 a, s32 b, s32 side) {
    int i;
    s32 result = -1;
    int count  = file->header->count;

    for (i = 0; i < count; i++) {
        if (a == file->links[i].a && b == file->links[i].b) {
            result = side != 0 ? file->links[i].unk_C : file->links[i].unk_D;
            break;
        }
        if (a == file->links[i].b && b == file->links[i].a) {
            result = side != 0 ? file->links[i].unk_E : file->links[i].unk_F;
            break;
        }
    }
    return result;
}
