/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0213ad7c[];

typedef struct {
    u32 archive;
    u32 file;
} FileId;

typedef struct {
    u32 index;
    u32 base;
} Section;

typedef struct {
    FileId id;
    Section sections[1];
} Archive;

typedef struct {
    u8 unk_00[0x48];
} File;

typedef struct {
    u8 type;
    u8 part;
    u8 unk2;
    u8 unk3;
    u16 index;
    u8 pad6[2];
    union {
        struct {
            u8 a;
            u8 b;
            u16 block;
        } small;
        u32 offset;
        void *ptr;
    } u;
    u32 size;
} Loader;

typedef struct {
    u8 unk_00[0xC8];
    void *buffer;
} Global;

u32 *func_0206fe14(File *, void *);
void *func_020704b0(u32);
void func_021046b8(void *, u32);
void func_02105528(void);
void func_021063b4(void *, void *);
s32 func_02109344(File *, s32, s32);
s32 func_021093b0(File *, void *, s32);
s32 func_021094a0(File *);
s32 func_02109538(File *, FileId);
void func_02109838(File *);
extern Loader data_0213ad74;
extern Global data_0213b2b4;

void *func_0206fe7c(Archive *archive, u32 id, u16 index, u8 type, void *dst) {
    File file;
    s32 section;
    u32 offset;
    u8 raw;

    raw                 = id & 0x80;
    section             = id & 0xF;
    data_0213ad74.type  = type;
    data_0213ad74.index = index;
    data_0213ad74.part  = section;
    func_02109838(&file);
    if (func_02109538(&file, archive->id) == 0) {
        return 0;
    }
    switch (data_0213ad74.type) {
        case 0:
            func_02109344(&file, archive->sections[(u8) section].index + index * 4, 0);
            if (func_021093b0(&file, data_0213ad7c, 4) != 4) {
                func_02105528();
            }
            data_0213ad74.unk2 = data_0213ad74.u.small.a;
            data_0213ad74.unk3 = data_0213ad74.u.small.b;
            offset             = data_0213ad74.u.small.block << 5;
            data_0213ad74.size = data_0213ad74.u.small.b << 5;
            break;
        case 1:
        default:
            func_02109344(&file, archive->sections[(u8) section].index + index * 8, 0);
            if (func_021093b0(&file, data_0213ad7c, 8) != 8) {
                func_02105528();
            }
            offset = data_0213ad74.u.offset;
            break;
    }
    if (data_0213ad74.size == 0) {
        dst = 0;
    } else {
        func_02109344(&file, offset + archive->sections[(u8) section].base, 0);
        if (raw == 0 && (data_0213ad74.size & 0x80000000)) {
            u32 *packed = func_0206fe14(&file, data_0213b2b4.buffer);

            if (packed != 0) {
                data_0213ad74.size = packed[0] >> 8;
                if (dst == 0) {
                    dst = func_020704b0(data_0213ad74.size);
                }
                if (dst != 0) {
                    func_021063b4(packed, dst);
                }
            } else {
                dst = 0;
            }
        } else {
            data_0213ad74.size &= 0x3FFFF;
            dst = func_0206fe14(&file, dst);
        }
    }
    data_0213ad74.u.ptr = dst;
    if (dst != 0) {
        func_021046b8(dst, data_0213ad74.size);
    }
    func_021094a0(&file);
    return dst;
}
