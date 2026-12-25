#include "m2c.h"

typedef struct {
    s32 key;
    s32 val;
} Ent;

typedef struct {
    u8 unk_00[8];
    s32 unk_08;
} Hdr;

extern Hdr data_020d3d00;
extern Ent data_020d3d04[];
extern s32 data_020d3d08[];

s32 func_020537e0(s32 arg0) {
    s32 i;

    i = 0;
    if (data_020d3d00.unk_08 != 0) {
        do {
            if (arg0 == data_020d3d04[i].key) {
                return data_020d3d08[i * 2];
            }
            i++;
        } while (data_020d3d04[i].val != 0);
    }
    return *(s32 *) &data_020d3d00;
}
