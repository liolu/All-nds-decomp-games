/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Version {
    /* 0x00 */ u8 v[4];
} Version;

typedef struct Options {
    /* 0x00 */ u8 unk_00[4];
} Options;

typedef struct Header {
    /* 0x00 */ Options options;
    /* 0x04 */ Version version;
} Header;

typedef struct Self {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ Header *header;
} Self;

typedef struct World {
    /* 0x0000 */ u8 unk_0000[4];
    /* 0x0004 */ Options options;
    /* 0x0008 */ u8 unk_0008[0x3D80];
    /* 0x3D88 */ Version version;
} World;

void func_0200713c(const void *src, void *dst, u32 size);
void func_02067514(void);
extern World data_020b8c00;

static inline int High(u8 v) {
    return (v >> 4) & 0xF;
}

static inline u8 PackBytes(u8 low, u8 high) {
    return (high << 4) | low;
}

/* Restores the options and the version, but keeps the high half of the version byte. */
void func_ov008_020c53cc(Self *self) {
    Version *version;
    s32 old;

    func_0200713c(&self->header->options, &data_020b8c00.options, 4);
    func_02067514();
    version = &data_020b8c00.version;
    old     = version->v[2];
    func_0200713c(&self->header->version, version, 4);
    version->v[2] = PackBytes(version->v[2] & 0xF, High(old));
}
