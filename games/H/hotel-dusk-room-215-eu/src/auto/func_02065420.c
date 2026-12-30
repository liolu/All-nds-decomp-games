#include "m2c.h"

typedef struct Command {
    s8 type;
    u8 pad_1;
    s16 value;
} Command;

typedef struct Task {
    u8 pad_0[0x4C];
    u8 name[4];
} Task;

typedef struct Scene {
    u8 pad_0[0x130];
    Task *task;
    void *stage;
    s32 state;
    s32 step;
    u8 pad_140[0x20];
    s16 page;
    u8 pad_162[0xC];
    s16 selected;
} Scene;

typedef struct Room {
    u16 id;
} Room;

void func_0202a76c();
void func_020554f4();
void func_02055c78();
s32 func_02098c18();
Command *func_02098c28();
void func_02098c40();
void func_0209980c();
void func_0209995c();
void func_02099b98();
void func_0209a0b0();
void func_0209a310();
void func_0209a828();
void func_0209cc74();
s32 func_0209dc68();
s32 func_0209dcbc();
void func_020d23c0();
extern u8 data_02100ddc[];
extern char data_020f78ac[];
extern u8 data_02107b98[];
extern Room data_02113694;

s32 func_02065420(Scene *self) {
    s32 result;
    Room *room;
    s16 i;
    s32 count;
    result = 0;
    count  = func_02098c18(data_02107b98);
    i      = 0;

    if (i < count) {
        room = &data_02113694;

        do {
            s32 keep         = 1;
            Command *command = func_02098c28(data_02107b98, i);

            switch (command->type) {
                case 1:
                    func_0209cc74(data_02100ddc);
                    self->state = 1;
                    self->step  = 4;
                    result      = 1;
                    break;
                case 4: {
                    char name[256];
                    s32 number;
                    s32 page;
                    Task *task;

                    func_0209995c(room, 0);
                    func_0209980c(room);
                    func_0202a76c(self->task);
                    room->id = command->value;
                    func_02099b98(room);
                    func_0209a0b0(room);
                    number = func_0209dc68(room->id);
                    page   = func_0209dcbc(self->page);
                    func_020d23c0(name, data_020f78ac, number, page);
                    task = self->task;
                    func_02055c78(task->name);
                    func_020554f4(task->name, name);
                    func_0209a828(room, 1);
                    break;
                }
                case 6: {
                    Command removed;

                    func_02098c40(data_02107b98, &removed, i);
                    keep           = 0;
                    self->selected = -1;
                    result         = 2;
                    break;
                }
                case 8:
                    func_0209a310(room, 0);
                    break;
            }
            if (keep != 0) {
                i++;
            } else {
                count = func_02098c18(data_02107b98);
            }
        } while (i < count);
    }
    return result;
}
