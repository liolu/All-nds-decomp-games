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

void func_020297e4();
void func_02054cbc();
void func_02055440();
s32 func_02097270();
Command *func_02097280();
void func_02097298();
void func_02097d14();
void func_02097e64();
void func_020980a0();
void func_0209859c();
void func_020987d4();
void func_02098cec();
void func_0209b138();
s32 func_0209c12c();
s32 func_0209c180();
void func_020d0504();
extern u8 data_020fddfc[];
extern char data_020f4eb4[];
extern u8 data_02104738[];
extern Room data_0211020c;

s32 func_020649e4(Scene *self) {
    s32 result;
    Room *room;
    s16 i;
    s32 count;
    result = 0;
    count  = func_02097270(data_02104738);
    i      = 0;

    if (i < count) {
        room = &data_0211020c;

        do {
            s32 keep         = 1;
            Command *command = func_02097280(data_02104738, i);

            switch (command->type) {
                case 1:
                    func_0209b138(data_020fddfc);
                    self->state = 1;
                    self->step  = 4;
                    result      = 1;
                    break;
                case 4: {
                    char name[256];
                    s32 number;
                    s32 page;
                    Task *task;

                    func_02097e64(room, 0);
                    func_02097d14(room);
                    func_020297e4(self->task);
                    room->id = command->value;
                    func_020980a0(room);
                    func_0209859c(room);
                    number = func_0209c12c(room->id);
                    page   = func_0209c180(self->page);
                    func_020d0504(name, data_020f4eb4, number, page);
                    task = self->task;
                    func_02055440(task->name);
                    func_02054cbc(task->name, name);
                    func_02098cec(room, 1);
                    break;
                }
                case 6: {
                    Command removed;

                    func_02097298(data_02104738, &removed, i);
                    keep           = 0;
                    self->selected = -1;
                    result         = 2;
                    break;
                }
                case 8:
                    func_020987d4(room, 0);
                    break;
            }
            if (keep != 0) {
                i++;
            } else {
                count = func_02097270(data_02104738);
            }
        } while (i < count);
    }
    return result;
}
