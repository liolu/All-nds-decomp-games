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

s16 func_02097268(void *);
Entry *func_02097278(void *, s32);
s32 func_02097290(void *, Entry *, s16);
void func_02097e5c();
void func_02029704();
void func_02097d0c();
void func_02098098();
void func_02098594();
s32 func_0209c124();
s32 func_0209c178();
void func_020d0218();
void func_02054fc0();
void func_0205483c();
void func_02098ce4();
s32 func_02082df0(void *, s32, s16, void *, s32, s32, s32);
s32 func_020834fc(void *, s32, s16, s32, s32);
void func_02031144(Chapter *, s32);
void func_0204fe58();
void func_02033278();
void func_0203409c();
void func_0209b130();
void func_02085af0();
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
void func_020335ec(Chapter *, s32);
void func_02033400();
void func_020340c0();
void func_020987cc();
extern u8 data_021046b8[];
extern RoomId data_0211018c;
extern u8 data_020edf40[];
extern u8 *data_020ede14[];
extern u8 data_020fe578[];
extern u8 data_020edee4[];
extern u8 data_020ff87c[];
extern u8 data_020fd8fc[];
extern u8 data_0210bc08[];

s32 func_020340d0(Chapter *self) {
    char path[0x100];
    char name[0x100];
    s32 ret     = 0;
    s16 count   = func_02097268(data_021046b8);
    s16 i       = 0;
    u8 done[12] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
    Entry removed;
    Entry last;

    while (i < count) {
        s32 advance  = 1;
        Entry *entry = func_02097278(data_021046b8, i);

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

                    func_02097e5c(&data_0211018c, 0);
                    func_02029704(self->script);
                    func_02097d0c(&data_0211018c);
                    data_0211018c.id = entry->value;
                    func_02098098(&data_0211018c);
                    func_02098594(&data_0211018c);
                    room = func_0209c124(data_0211018c.id);
                    func_020d0218(path, data_020edf40, room, func_0209c178(self->unk_0A));
                    task = self->script;
                    func_02054fc0(task->name);
                    func_0205483c(task->name, path);
                    self->unk_3FC = 1;
                    func_02098ce4(&data_0211018c, 1);
                    break;
                }
                case 5: {
                    s32 j;

                    for (j = 0; j < 2; j++) {
                        func_020d0218(name, data_020edee4, data_020ede14[j]);
                        func_02082df0(data_020fe578, 5, j + 0x80, name, 0, 0, 0);
                        func_020834fc(data_020fe578, 5, j + 0x80, -1, -1);
                    }
                    ret = 1;
                    func_02031144(self, 1);
                    func_0204fe58(data_020ff87c, 0, 0, 1);
                    func_0204fe58(data_020ff87c, 1, 0, 1);
                    self->unk_24 = 0;
                    func_02033278(self, 1);
                    self->result = 2;
                    self->state  = 0x19;
                    func_0203409c(self);
                    func_0209b130(data_020fd8fc);
                    func_02085af0(data_020fe578);
                    func_02097290(data_021046b8, &removed, i);
                    advance = 0;
                    func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 1, 0);
                    func_020812f0(data_0210bc08, 1, 0x3F, 3, -16.0f, 1, 0);
                    self->unk_3F5 = 1;
                    func_020335ec(self, self->unk_44);
                    self->unk_3F8        = 0.4f;
                    self->model->unk_3FC = 1;
                    self->model->unk_400 = self->unk_3F8;
                    break;
                }
                case 6:
                    func_02033400(self);
                    func_020340c0(self);
                    func_02097290(data_021046b8, &last, i);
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
                    func_020987cc(&data_0211018c, 0);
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
            count = func_02097268(data_021046b8);
        }
    }
    return ret;
}
