#include "m2c.h"

typedef struct {
    s8 **text;
    s32 offset;
    s32 lines;
    s32 index;
} Choice;
typedef struct {
    s8 text[0x50];
} Row;
typedef struct {
    u8 unk_000[8];
    s32 state;
    u8 unk_00C[0xA];
    s16 plain;
    u8 unk_018[0xA];
    s16 y;
    u8 unk_024[4];
    s8 names[2][0x100];
    const s8 *current[2];
    Row rows[2];
    s32 widgets[2];
    s32 unk_2D8;
    u8 unk_2DC[2];
    u8 split;
    u8 unk_2DF[5];
    Choice *choice;
    u8 unk_2E8[0x1E];
    s16 timer;
    u8 unk_308[0x12];
    s16 voice;
} Obj;
typedef struct {
    u8 unk_0000[0x16E];
    s16 faces[2];
    u8 unk_0172[0xFA8];
    u8 talking;
} Stage;

void func_020cde70(void *, s32, s32);
void func_020d053c(s8 *, const s8 *);
s32 func_020d056c(const s8 *, const s8 *);
s32 func_020d0408(const s8 *);
s32 func_02097350(void *);
s16 func_0204fcb4(void *, s32);
void func_0208a3e8(void *, s32, s32);
int func_0208a0a8(void *, s32, s32, s32, s32);
void func_0208a3bc(void *, s32, u16, s32, s32);
void func_0209740c(void *, u16, s8, s32, s32);
extern const s8 data_020f3a28[];
extern const s8 data_020f3a2c[];
extern s32 data_021046b8[];
extern s32 data_02101b44[];
extern Stage data_020ff87c;

static inline s8 **GetLines(Choice *choice, s32 start) {
    s8 **lines = &choice->text[choice->offset];
    return &lines[start];
}

static inline s16 GetScreen(Obj *self, int side) {
    return func_02097350(data_021046b8) != 0 && self->plain == 0 ? side : side == 0 ? 1 : 0;
}
s32 func_02043238(Obj *self) {
    s8 **lines;
    s8 **lines2;
    s32 length;
    s32 length2;
    s32 i;
    s32 i2;
    Choice *choice;
    s32 face;
    s16 y;
    int j;
    u8 *talking;
    s16 y2;
    s32 k;
    s16 screen;
    s32 x;
    s32 kind;
    s32 face2;

    if (self->split == 0) {
        func_020cde70(self->names[0], 0, 0x100);
        for (k = 0; k < 3; k++) {
            if (k >= self->choice->lines) {
                break;
            }
            func_020d053c(self->names[0], self->choice->text[self->choice->offset + k]);
            func_020d053c(self->names[0], data_020f3a28);
        }
        self->current[0]      = self->names[0];
        self->rows[0].text[0] = 0;
        face                  = -1;
        if (data_020ff87c.talking != 0) {
            s32 side;

            if (func_02097350(data_021046b8) != 0) {
                side = self->choice->index == 0 ? 1 : 0;
            } else {
                side = self->choice->index;
            }
            face = func_0204fcb4(&data_020ff87c, (s16) side);
        }
        x = 0xC;
        if (face == 0x64 || face == 0x65 || face == 0x11) {
            y = 0x6C;
            self->y += 0xE;
        } else {
            y = 0xC8 - self->y;
            if (self->y == 0xC2) {
                x = 0x30;
            }
        }
        func_0208a3e8(data_02101b44, (u8) self->choice->index, 3);
        self->widgets[0] = func_0208a0a8(data_02101b44, (u8) self->choice->index, x, y, 0x2B);
        func_0208a3bc(data_02101b44, (u8) self->choice->index, self->widgets[0], 0, 4);
        length = 0;
        func_0209740c(
            data_021046b8, self->choice->offset,
            data_020ff87c.faces[func_02097350(data_021046b8) != 0 ? (self->choice->index == 0 ? 1 : 0) : self->choice->index],
            0, self->voice);
        choice = self->choice;
        lines  = &choice->text[choice->offset];
        for (i = 0; i < 3; i++) {
            if (func_020d056c(lines[i], data_020f3a2c) != 0) {
                length += func_020d0408(GetLines(choice, 0)[i]) + 1;
            }
        }
    } else {
        talking = &data_020ff87c.talking;

        for (j = 0; j < 2; j++) {
            screen = GetScreen(self, j);
            func_020cde70(self->names[j], 0, 0x100);
            for (k = 0; k < 3; k++) {
                if (k >= self->choice->lines) {
                    break;
                }
                func_020d053c(self->names[j], (self->choice->text + j * 3)[self->choice->offset + k]);
                func_020d053c(self->names[j], data_020f3a28);
            }
            self->current[j]      = self->names[j];
            self->rows[j].text[0] = 0;
            face2                 = -1;
            if (*talking != 0) {
                face2 = func_0204fcb4(&data_020ff87c, j == 0 ? 1 : 0);
            }
            x = 0xC;
            if (face2 == 0x64 || face2 == 0x65 || face2 == 0x11) {
                y2 = 0x6C;
            } else {
                y2 = 0xC8 - self->y;
                if (self->y == 0xC2) {
                    x = 0x30;
                }
            }
            kind = j == 0 ? 1 : 0;
            func_0208a3e8(data_02101b44, kind, 3);
            self->widgets[j] = func_0208a0a8(data_02101b44, (u8) screen, x, y2, 0x2B);
            func_0208a3bc(data_02101b44, kind, self->widgets[j], 0, 4);
            func_0209740c(data_021046b8, self->choice->offset + j * 3, data_020ff87c.faces[kind], 0, self->voice);
            choice  = self->choice;
            length2 = 0;
            lines2  = &choice->text[choice->offset] + j * 3;
            for (i2 = 0; i2 < 3; i2++) {
                if (func_020d056c(lines2[i2], data_020f3a2c) != 0) {
                    length2 += func_020d0408(GetLines(choice, j * 3)[i2]) + 1;
                }
            }
        }
    }
    self->state   = 1;
    self->timer   = 0;
    self->unk_2D8 = 0;
    func_0208a3e8(data_02101b44, 0, 0);
    func_0208a3e8(data_02101b44, 1, 0);
    return 0;
}
