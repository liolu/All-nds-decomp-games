/* compiler: 2.0/sp2p2 -O2,p */
#include "m2c.h"

typedef struct Msg {
    /* 0x00 */ void *vtable;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ u32 unk_0C;
    /* 0x10 */ u32 unk_10;
    /* 0x14 */ u16 unk_14;
    /* 0x16 */ u8 unk_16;
} Msg;

typedef struct Track {
    u8 unk_00[0x18];
    s32 unk_18;
} Track;

typedef struct Dec {
    u8 unk_00[0x08];
    s32 unk_08;
    u8 unk_0C[0x22C - 0x0C];
    u8 *cursor;
    u8 unk_230[0x25C - 0x230];
    Track *unk_25C;
    Track *unk_260;
} Dec;

s32 func_020101f4();
void func_ov008_020cde94();
void func_0204cc6c();
extern M2C_UNK data_ov008_020d3c84;
extern M2C_UNK data_ov008_020d38f0;

static inline u8 ReadByte(Dec *self) {
    return *self->cursor++;
}

static inline u32 ReadWord(Dec *self) {
    u8 b1 = ReadByte(self);
    u8 b2 = ReadByte(self);
    u8 b3 = ReadByte(self);
    u8 b4 = ReadByte(self);

    return b1 | (((b4 << 24) | (b3 << 16)) | (b2 << 8));
}

static inline u16 ReadHalf(Dec *self) {
    u8 b1 = ReadByte(self);
    u8 b2 = ReadByte(self);

    return b1 | (b2 << 8);
}

void func_ov008_020d1cdc(Dec *self) {
    u8 *c0;
    u8 flag;

    self->unk_25C->unk_18 = self->unk_08;
    self->unk_260->unk_18 = self->unk_08;
    c0                    = self->cursor;
    if (func_020101f4(c0, &data_ov008_020d3c84, 3) == 0) {
        return;
    }
    self->cursor = self->cursor + 1;
    if (*c0 == 0x67) {
        Msg msg;

        msg.unk_04 = 0;
        msg.unk_08 = 0;
        msg.vtable = &data_ov008_020d38f0;
        msg.unk_0C = ReadWord(self);
        msg.unk_10 = ReadWord(self);
        msg.unk_16 = ReadByte(self);
        flag       = ReadByte(self);
        msg.unk_14 = ReadHalf(self) + 0x10;
        if (flag == 0) {
            func_ov008_020cde94(self->unk_25C, &msg);
        } else {
            func_ov008_020cde94(self->unk_260, &msg);
        }
        func_0204cc6c(&msg);
    }
}
