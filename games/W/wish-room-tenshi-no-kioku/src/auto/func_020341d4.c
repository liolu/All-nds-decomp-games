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

s16 func_02097270(void *);
Entry *func_02097280(void *, s32);
s32 func_02097298(void *, Entry *, s16);
void func_02097e64();
void func_020297e4();
void func_02097d14();
void func_020980a0();
void func_0209859c();
s32 func_0209c12c();
s32 func_0209c180();
void func_020d0504();
void func_02055440();
void func_02054cbc();
void func_02098cec();
s32 func_02083240(void *, s32, s16, void *, s32, s32, s32);
s32 func_0208394c(void *, s32, s16, s32, s32);
void func_02031248(Chapter *, s32);
void func_020502d8();
void func_0203337c();
void func_020341a0();
void func_0209b138();
void func_02085f40();
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
void func_020336f0(Chapter *, s32);
void func_02033504();
void func_020341c4();
void func_020987d4();
extern u8 data_02104738[];
extern RoomId data_0211020c;
extern u8 data_020ee000[];
extern u8 *data_020eded4[];
extern u8 data_020fea78[];
extern u8 data_020edfa4[];
extern u8 data_020ffd7c[];
extern u8 data_020fddfc[];
extern u8 data_0210bc88[];

s32 func_020341d4(Chapter *self) {
    char path[0x100];
    char name[0x100];
    s32 ret     = 0;
    s16 count   = func_02097270(data_02104738);
    s16 i       = 0;
    u8 done[12] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
    Entry removed;
    Entry last;

    while (i < count) {
        s32 advance  = 1;
        Entry *entry = func_02097280(data_02104738, i);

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

                    func_02097e64(&data_0211020c, 0);
                    func_020297e4(self->script);
                    func_02097d14(&data_0211020c);
                    data_0211020c.id = entry->value;
                    func_020980a0(&data_0211020c);
                    func_0209859c(&data_0211020c);
                    room = func_0209c12c(data_0211020c.id);
                    func_020d0504(path, data_020ee000, room, func_0209c180(self->unk_0A));
                    task = self->script;
                    func_02055440(task->name);
                    func_02054cbc(task->name, path);
                    self->unk_3FC = 1;
                    func_02098cec(&data_0211020c, 1);
                    break;
                }
                case 5: {
                    s32 j;

                    for (j = 0; j < 2; j++) {
                        func_020d0504(name, data_020edfa4, data_020eded4[j]);
                        func_02083240(data_020fea78, 5, j + 0x80, name, 0, 0, 0);
                        func_0208394c(data_020fea78, 5, j + 0x80, -1, -1);
                    }
                    ret = 1;
                    func_02031248(self, 1);
                    func_020502d8(data_020ffd7c, 0, 0, 1);
                    func_020502d8(data_020ffd7c, 1, 0, 1);
                    self->unk_24 = 0;
                    func_0203337c(self, 1);
                    self->result = 2;
                    self->state  = 0x19;
                    func_020341a0(self);
                    func_0209b138(data_020fddfc);
                    func_02085f40(data_020fea78);
                    func_02097298(data_02104738, &removed, i);
                    advance = 0;
                    func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 1, 0);
                    func_02081740(data_0210bc88, 1, 0x3F, 3, -16.0f, 1, 0);
                    self->unk_3F5 = 1;
                    func_020336f0(self, self->unk_44);
                    self->unk_3F8        = 0.4f;
                    self->model->unk_3FC = 1;
                    self->model->unk_400 = self->unk_3F8;
                    break;
                }
                case 6:
                    func_02033504(self);
                    func_020341c4(self);
                    func_02097298(data_02104738, &last, i);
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
                    func_020987d4(&data_0211020c, 0);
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
            count = func_02097270(data_02104738);
        }
    }
    return ret;
}
