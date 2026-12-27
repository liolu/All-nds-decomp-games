/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* block map: one byte per 0x20 or 0x200 byte block */
typedef struct {
    int unk_00;
    u32 unk_04;
    u32 unk_08;
    u8 unk_0C[1];
} BlockMap;

typedef struct {
    u8 unk_00[8];
    BlockMap *unk_08;
    BlockMap *unk_0C;
    u32 unk_10;
    BlockMap *unk_14;
    BlockMap *unk_18;
    u8 unk_1C[0x18];
    u8 unk_34_0 : 1;
} VramOwner;

typedef enum {
    NO,
    YES
} Bool;

extern int (*data_02096ed8)(u32 key);

static inline int ReleaseBlocks(BlockMap *map, u32 offset, u32 size) {
    int kind  = map->unk_00;
    int start = offset / (kind == 0 ? 0x20 : 0x200);
    int count = size / (kind == 0 ? 0x20 : 0x200);
    int i;
    int j;

    for (i = 0; i < count; i++) {
        if (map->unk_0C[start + i] == 0) {
            return 0;
        }
    }
    for (j = 0; j < count; j++) {
        map->unk_0C[start + j] = 0;
    }
    return 1;
}

int func_02051d30(VramOwner *self, int type, u32 key, u32 offset, u32 size) {
    BlockMap *b;
    BlockMap *a;
    u32 addr;

    switch (type) {
        case 0:
            if (!self->unk_34_0) {
                return 0;
            }
            return data_02096ed8(key) != 0 ? NO : YES;
        case 1:
            a = self->unk_08;
            if (a == NULL || (b = self->unk_0C) == NULL) {
                return 1;
            }
            addr = offset + ((key & 0xFFFF) << 3);
            if ((key & 0x80000000) >> 31) {
                return ReleaseBlocks(b, addr, size);
            }
            return ReleaseBlocks(a, addr, size);
        case 2:
            b = self->unk_14;
            if (b == NULL || (a = self->unk_18) == NULL) {
                return 1;
            }
            addr = offset + ((key & 0xFFFF) << 3);
            if ((key & 0x80000000) >> 31) {
                return ReleaseBlocks(a, addr, size);
            }
            return ReleaseBlocks(b, addr, size);
    }
    return 0;
}
