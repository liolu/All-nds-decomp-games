#include "m2c.h"

typedef struct {
    void *v[4];
} Names;

typedef struct {
    u8 pad[0x1A];
    u16 count;
    u16 offset;
} Tex;

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x1A60];
    void *unk_1A6C[4];
    void *unk_1A7C[4];
    s16 unk_1A8C;
    s16 unk_1A8E;
    s16 unk_1A90;
    s16 unk_1A92;
    s16 unk_1A94;
    s16 unk_1A96;
    u8 unk_1A98;
    u8 unk_1A99;
} Obj;

void func_02084c34();
void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_020847b0();
Tex *func_02085ac0();
s32 func_02027ae0();
s32 func_020268e4();
extern u8 data_02101a58[];
extern u8 data_ov019_0220306c[];
extern u8 data_ov019_0220308c[];
extern const Names data_ov019_02202e50;
extern const Names data_ov019_02202e60;

void func_ov019_02202af0(Obj *self) {
    s32 slot;

    if (self->unk_1A90 != -1) {
        switch (self->unk_1A8C) {
            case 0: {
                s32 file[68];
                Names names = data_ov019_02202e50;
                Tex *tex;

                func_02084c34(data_02101a58, 6, 0x14);
                func_01ff9878(file);
                func_01ff9880(file, data_ov019_0220306c, data_ov019_0220308c);
                func_020847b0(data_02101a58, 6, 0x14, names.v[self->unk_1A90], 0, file);
                tex                            = func_02085ac0(data_02101a58, 6, 0x14);
                self->unk_1A6C[self->unk_1A90] = (u8 *) tex + tex->offset + tex->count * 2;
                func_01ff98f8(file);
                func_01ff987c(file);
                self->unk_1A8C++;
                break;
            }
            case 1:
                if (func_02027ae0(self->ctx, 6, 0, self->unk_1A6C[self->unk_1A90], 0xB000, 1, 0) != 0) {
                    self->unk_1A90 = -1;
                    self->unk_1A8C = 0;
                }
                break;
        }
    }
    if (self->unk_1A98) {
        self->unk_1A96 = func_020268e4(self->ctx, self->unk_1A96 + 1, 0, 0x1F);
    } else {
        self->unk_1A96 = func_020268e4(self->ctx, self->unk_1A96 - 1, 0, 0x1F);
    }
    if (self->unk_1A99) {
        if (self->unk_1A94 > 0) {
            self->unk_1A98 = 0;
        }
    }
    if (self->unk_1A92 != -1) {
        slot = self->unk_1A98 ? 5 : 4;
        switch (self->unk_1A8E) {
            case 0: {
                s32 file[68];
                Names names = data_ov019_02202e60;
                Tex *tex;

                func_02084c34(data_02101a58, 6, 0x15);
                func_01ff9878(file);
                func_01ff9880(file, data_ov019_0220306c, data_ov019_0220308c);
                func_020847b0(data_02101a58, 6, 0x15, names.v[self->unk_1A92], 0, file);
                tex                            = func_02085ac0(data_02101a58, 6, 0x15);
                self->unk_1A7C[self->unk_1A92] = (u8 *) tex + tex->offset + tex->count * 2;
                func_01ff98f8(file);
                func_01ff987c(file);
                self->unk_1A8E++;
                break;
            }
            case 1:
                if (func_02027ae0(self->ctx, 6, slot, self->unk_1A7C[self->unk_1A92], 0x4180, 1, 0) != 0) {
                    self->unk_1A92 = -1;
                    self->unk_1A8E = 0;
                }
                break;
        }
    }
}
