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

s16 func_02098c18(void *);
Entry *func_02098c28(void *, s32);
s32 func_02098c40(void *, Entry *, s16);
void func_0209995c();
void func_0202a76c();
void func_0209980c();
void func_02099b98();
void func_0209a0b0();
s32 func_0209dc68();
s32 func_0209dcbc();
void func_020d23c0();
void func_02055c78();
void func_020554f4();
void func_0209a828();
s32 func_02084604(void *, s32, s16, void *, s32, s32, s32);
s32 func_02084d10(void *, s32, s16, s32, s32);
void func_02031c88(Chapter *, s32);
void func_02050b04();
void func_02033dbc();
void func_02034be0();
void func_0209cc74();
void func_02087304();
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
void func_02034130(Chapter *, s32);
void func_02033f44();
void func_02034c04();
void func_0209a310();
extern u8 data_02107b98[];
extern RoomId data_02113694;
extern u8 data_020f04d4[];
extern u8 *data_020f03a8[];
extern u8 data_02101a58[];
extern u8 data_020f0478[];
extern u8 data_02102d5c[];
extern u8 data_02100ddc[];
extern u8 data_0210f110[];

s32 func_02034c14(Chapter *self) {
    char path[0x100];
    char name[0x100];
    s32 ret     = 0;
    s16 count   = func_02098c18(data_02107b98);
    s16 i       = 0;
    u8 done[12] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
    Entry removed;
    Entry last;

    while (i < count) {
        s32 advance  = 1;
        Entry *entry = func_02098c28(data_02107b98, i);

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

                    func_0209995c(&data_02113694, 0);
                    func_0202a76c(self->script);
                    func_0209980c(&data_02113694);
                    data_02113694.id = entry->value;
                    func_02099b98(&data_02113694);
                    func_0209a0b0(&data_02113694);
                    room = func_0209dc68(data_02113694.id);
                    func_020d23c0(path, data_020f04d4, room, func_0209dcbc(self->unk_0A));
                    task = self->script;
                    func_02055c78(task->name);
                    func_020554f4(task->name, path);
                    self->unk_3FC = 1;
                    func_0209a828(&data_02113694, 1);
                    break;
                }
                case 5: {
                    s32 j;

                    for (j = 0; j < 2; j++) {
                        func_020d23c0(name, data_020f0478, data_020f03a8[j]);
                        func_02084604(data_02101a58, 5, j + 0x80, name, 0, 0, 0);
                        func_02084d10(data_02101a58, 5, j + 0x80, -1, -1);
                    }
                    ret = 1;
                    func_02031c88(self, 1);
                    func_02050b04(data_02102d5c, 0, 0, 1);
                    func_02050b04(data_02102d5c, 1, 0, 1);
                    self->unk_24 = 0;
                    func_02033dbc(self, 1);
                    self->result = 2;
                    self->state  = 0x19;
                    func_02034be0(self);
                    func_0209cc74(data_02100ddc);
                    func_02087304(data_02101a58);
                    func_02098c40(data_02107b98, &removed, i);
                    advance = 0;
                    func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 1, 0);
                    func_02082b04(data_0210f110, 1, 0x3F, 3, -16.0f, 1, 0);
                    self->unk_3F5 = 1;
                    func_02034130(self, self->unk_44);
                    self->unk_3F8        = 0.4f;
                    self->model->unk_3FC = 1;
                    self->model->unk_400 = self->unk_3F8;
                    break;
                }
                case 6:
                    func_02033f44(self);
                    func_02034c04(self);
                    func_02098c40(data_02107b98, &last, i);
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
                    func_0209a310(&data_02113694, 0);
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
            count = func_02098c18(data_02107b98);
        }
    }
    return ret;
}
