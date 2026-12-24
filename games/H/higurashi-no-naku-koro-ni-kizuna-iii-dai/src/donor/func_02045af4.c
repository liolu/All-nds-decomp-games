/* compiler: 2.0/sp2p2  */
/* func_02048940 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02048940.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef struct {
    u8 *data;
    s32 size;
} Chunk;
typedef struct SourceVt SourceVt;
typedef struct {
    SourceVt *vt;
} Source;
struct SourceVt {
    void *unk_00[6];
    void (*take)(Source *, s32, s32, Chunk *);
    void (*giveBack)(Source *, s32, Chunk *);
    void (*put)(Source *, s32, Chunk *);
    s32 (*available)(Source *, s32);
};
typedef struct {
    s32 unk_00;
    Source *unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    Chunk unk_1C;
    s32 unk_24;
    u8 *unk_28;
} BitReader;
extern void func_02045cf8(Chunk *, s32, Chunk *, Chunk *);
void func_02045af4(BitReader *self) {
    Chunk chunk;
    Chunk rest;
    s32 count;
    u8 *data;
    s32 bits;

    count = (0x20 - self->unk_0C) / 8;
    if (self->unk_24 < 4) {
        chunk = self->unk_1C;
        if (chunk.size != 0) {
            func_02045cf8(&chunk, chunk.size - self->unk_24, &chunk, &rest);
            self->unk_04->vt->put(self->unk_04, 0, &chunk);
            self->unk_04->vt->giveBack(self->unk_04, 1, &rest);
        }
        self->unk_04->vt->take(self->unk_04, 1, self->unk_18, &self->unk_1C);
        self->unk_28 = self->unk_1C.data;
        self->unk_24 = self->unk_1C.size;
    }
    if (count >= self->unk_24) {
        count = self->unk_24;
    }
    if (count == 3) {
        data         = self->unk_28;
        bits         = self->unk_08;
        bits         = (bits << 8) | data[0];
        bits         = (bits << 8) | data[1];
        bits         = (bits << 8) | data[2];
        self->unk_28 = data + 3;
        self->unk_08 = bits;
        self->unk_0C += 24;
        self->unk_24 -= 3;
    } else if (count == 2) {
        data         = self->unk_28;
        bits         = self->unk_08;
        bits         = (bits << 8) | data[0];
        bits         = (bits << 8) | data[1];
        self->unk_28 = data + 2;
        self->unk_08 = bits;
        self->unk_0C += 16;
        self->unk_24 -= 2;
    } else if (count == 1) {
        data         = self->unk_28;
        bits         = self->unk_08;
        bits         = (bits << 8) | data[0];
        self->unk_28 = data + 1;
        self->unk_08 = bits;
        self->unk_0C += 8;
        self->unk_24 -= 1;
    } else if (count == 4) {
        data         = self->unk_28;
        bits         = self->unk_08;
        bits         = (bits << 8) | data[0];
        bits         = (bits << 8) | data[1];
        bits         = (bits << 8) | data[2];
        bits         = (bits << 8) | data[3];
        self->unk_28 = data + 4;
        self->unk_08 = bits;
        self->unk_0C += 32;
        self->unk_24 -= 4;
    }
}
