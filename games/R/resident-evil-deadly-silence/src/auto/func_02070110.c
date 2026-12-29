/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u32 magic;
    u32 value;
} Chunk;

typedef struct {
    void *arc;
    u32 id;
} FileId;

typedef struct {
    FileId file;
    struct {
        u32 key;
        u32 data;
    } entry[4];
} Pack;

void func_02105528(void);
void func_021061d8(void *, s32, s32);
void func_02109344(s32 *, s32, s32);
s32 func_021093b0(s32 *, void *, s32);
void func_021094a0(s32 *);
s32 func_02109538(s32 *, FileId);
s32 func_0210960c(Pack *, s32);
void func_02109838(s32 *);

s32 func_02070110(Pack *pack, s32 path) {
    s32 file[17];
    Chunk first;
    Chunk header;
    Chunk chunk;
    s32 i;
    u32 base;
    u32 count;
    u32 j;

    func_021061d8(pack, 0, sizeof(Pack));
    if (func_0210960c(pack, path) == 0) {
        return 0;
    }
    func_02109838(file);
    if (func_02109538(file, pack->file) == 0) {
        return 0;
    }
    for (i = 0; i < 4; i++) {
        func_02109344(file, i * 8, 0);
        if (func_021093b0(file, &first, 8) != 8) {
            func_02105528();
        }
        if (i == 0) {
            count = first.magic >> 3;
        }
        base = first.magic;
        func_02109344(file, base, 0);
        if (func_021093b0(file, &header, 8) != 8) {
            func_02105528();
        }
        for (j = 0; j < header.value; j++) {
            if (func_021093b0(file, &chunk, 8) != 8) {
                func_02105528();
            }
            switch (chunk.magic) {
                case 0x424B4559:
                case 0x504B4559:
                    pack->entry[i].key = base + chunk.value;
                    break;
                case 0x42444154:
                case 0x50444154:
                    pack->entry[i].data = base + chunk.value;
                    break;
            }
        }
        if (--count == 0) {
            break;
        }
    }
    func_021094a0(file);
    return 1;
}
