#include "m2c.h"

typedef struct {
    s8 kind;
    s16 value;
} Entry;

typedef struct {
    u8 pad_00[0x4C];
    u8 name[1];
} Task;

typedef struct {
    u8 pad_000[0x3FC];
    s32 unk_3FC;
    f32 unk_400;
} Model;

typedef struct {
    u8 pad_000[8];
    u8 unk_08;
    u8 pad_009;
    s16 unk_0A;
    u8 pad_00C[0xC];
    s32 result;
    s32 state;
    u8 pad_020[4];
    s32 unk_24;
    u8 pad_028[0x1C];
    s16 unk_44;
    u8 pad_046[0x86];
    Model *model;
    Task *script;
    u8 pad_0D4[0x321];
    u8 unk_3F5;
    u8 pad_3F6[2];
    f32 unk_3F8;
    u8 unk_3FC;
} Chapter;

typedef struct {
    u16 id;
} RoomId;

s16 func_02098b7c(void *);
Entry *func_02098b8c(void *, s32);
s32 func_02098ba4(void *, Entry *, s16);
void func_020998c0();
void func_0202a148();
void func_02099770();
void func_02099afc();
void func_0209a014();
s32 func_0209dbd0();
s32 func_0209dc24();
void func_020d066c();
void func_02055914();
void func_02055190();
void func_0209a78c();
s32 func_02083b10(void *, s32, s16, void *, s32, s32, s32);
s32 func_0208421c(void *, s32, s16, s32, s32);
void func_02031654(Chapter *, s32);
void func_020507a0();
void func_02033788();
void func_020345ac();
void func_0209cbdc();
void func_02086810();
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
void func_02033afc(Chapter *, s32);
void func_02033910();
void func_020345d0();
void func_0209a274();
extern u8 data_02104afc[];
extern RoomId data_021105f8;
extern u8 data_020ee658[];
extern u8 *data_020ee56c[];
extern u8 data_020fe9bc[];
extern u8 data_020ee5fc[];
extern u8 data_020ffcc0[];
extern u8 data_020fdd3c[];
extern u8 data_0210c074[];

s32 func_020345e0(Chapter *self) {
    char path[0x100];
    char name[0x100];
    s32 ret     = 0;
    s16 count   = func_02098b7c(data_02104afc);
    s16 i       = 0;
    u8 done[12] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
    Entry removed;
    Entry last;

    while (i < count) {
        s32 advance  = 1;
        Entry *entry = func_02098b8c(data_02104afc, i);

        if (done[entry->kind] == 0) {
            switch (entry->kind) {
                case 0:
                    break;
                case 1:
                    self->result = 3;
                    self->state  = 3;
                    ret          = 1;
                    break;
                case 4: {
                    s32 room;
                    Task *task;

                    func_020998c0(&data_021105f8, 0);
                    func_0202a148(self->script);
                    func_02099770(&data_021105f8);
                    data_021105f8.id = entry->value;
                    func_02099afc(&data_021105f8);
                    func_0209a014(&data_021105f8);
                    room = func_0209dbd0(data_021105f8.id);
                    func_020d066c(path, data_020ee658, room, func_0209dc24(self->unk_0A));
                    task = self->script;
                    func_02055914(task->name);
                    func_02055190(task->name, path);
                    self->unk_3FC = 1;
                    func_0209a78c(&data_021105f8, 1);
                    break;
                }
                case 5: {
                    s32 j;

                    for (j = 0; j < 2; j++) {
                        func_020d066c(name, data_020ee5fc, data_020ee56c[j]);
                        func_02083b10(data_020fe9bc, 5, j + 0x80, name, 0, 0, 0);
                        func_0208421c(data_020fe9bc, 5, j + 0x80, -1, -1);
                    }
                    ret = 1;
                    func_02031654(self, 1);
                    func_020507a0(data_020ffcc0, 0, 0, 1);
                    func_020507a0(data_020ffcc0, 1, 0, 1);
                    self->unk_24 = 0;
                    func_02033788(self, 1);
                    self->result = 2;
                    self->state  = 0x19;
                    func_020345ac(self);
                    func_0209cbdc(data_020fdd3c);
                    func_02086810(data_020fe9bc);
                    func_02098ba4(data_02104afc, &removed, i);
                    advance = 0;
                    func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 1, 0);
                    func_02082010(data_0210c074, 1, 0x3F, 3, -16.0f, 1, 0);
                    self->unk_3F5 = 1;
                    func_02033afc(self, self->unk_44);
                    self->unk_3F8        = 0.4f;
                    self->model->unk_3FC = 1;
                    self->model->unk_400 = self->unk_3F8;
                    break;
                }
                case 6:
                    func_02033910(self);
                    func_020345d0(self);
                    func_02098ba4(data_02104afc, &last, i);
                    self->result = 1;
                    self->state  = 2;
                    advance      = 0;
                    break;
                case 7:
                    self->unk_08 = 1;
                    self->result = 3;
                    self->state  = 3;
                    break;
                case 8:
                    func_0209a274(&data_021105f8, 0);
                    break;
                case 11:
                    self->unk_08 = 1;
                    break;
            }
        }
        done[entry->kind] = 1;
        if (advance != 0) {
            i++;
        } else {
            count = func_02098b7c(data_02104afc);
        }
    }
    return ret;
}
