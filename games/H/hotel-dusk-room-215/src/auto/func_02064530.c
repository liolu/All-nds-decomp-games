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

void func_02029704();
void func_0205483c();
void func_02054fc0();
s32 func_02097268();
Command *func_02097278();
void func_02097290();
void func_02097d0c();
void func_02097e5c();
void func_02098098();
void func_02098594();
void func_020987cc();
void func_02098ce4();
void func_0209b130();
s32 func_0209c124();
s32 func_0209c178();
void func_020d0218();
extern u8 data_020fd8fc[];
extern char data_020f5170[];
extern u8 data_021046b8[];
extern Room data_0211018c;

s32 func_02064530(Scene *self) {
    s32 result;
    Room *room;
    s16 i;
    s32 count;
    result = 0;
    count  = func_02097268(data_021046b8);
    i      = 0;

    if (i < count) {
        room = &data_0211018c;

        do {
            s32 keep         = 1;
            Command *command = func_02097278(data_021046b8, i);

            switch (command->type) {
                case 1:
                    func_0209b130(data_020fd8fc);
                    self->state = 1;
                    self->step  = 4;
                    result      = 1;
                    break;
                case 4: {
                    char name[256];
                    s32 number;
                    s32 page;
                    Task *task;

                    func_02097e5c(room, 0);
                    func_02097d0c(room);
                    func_02029704(self->task);
                    room->id = command->value;
                    func_02098098(room);
                    func_02098594(room);
                    number = func_0209c124(room->id);
                    page   = func_0209c178(self->page);
                    func_020d0218(name, data_020f5170, number, page);
                    task = self->task;
                    func_02054fc0(task->name);
                    func_0205483c(task->name, name);
                    func_02098ce4(room, 1);
                    break;
                }
                case 6: {
                    Command removed;

                    func_02097290(data_021046b8, &removed, i);
                    keep           = 0;
                    self->selected = -1;
                    result         = 2;
                    break;
                }
                case 8:
                    func_020987cc(room, 0);
                    break;
            }
            if (keep != 0) {
                i++;
            } else {
                count = func_02097268(data_021046b8);
            }
        } while (i < count);
    }
    return result;
}
