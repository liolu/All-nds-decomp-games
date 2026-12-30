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

void func_0202a148();
void func_02055190();
void func_02055914();
s32 func_02098b7c();
Command *func_02098b8c();
void func_02098ba4();
void func_02099770();
void func_020998c0();
void func_02099afc();
void func_0209a014();
void func_0209a274();
void func_0209a78c();
void func_0209cbdc();
s32 func_0209dbd0();
s32 func_0209dc24();
void func_020d066c();
extern u8 data_020fdd3c[];
extern char data_020f5344[];
extern u8 data_02104afc[];
extern Room data_021105f8;

s32 func_020650f8(Scene *self) {
    s32 result;
    Room *room;
    s16 i;
    s32 count;
    result = 0;
    count  = func_02098b7c(data_02104afc);
    i      = 0;

    if (i < count) {
        room = &data_021105f8;

        do {
            s32 keep         = 1;
            Command *command = func_02098b8c(data_02104afc, i);

            switch (command->type) {
                case 1:
                    func_0209cbdc(data_020fdd3c);
                    self->state = 1;
                    self->step  = 4;
                    result      = 1;
                    break;
                case 4: {
                    char name[256];
                    s32 number;
                    s32 page;
                    Task *task;

                    func_020998c0(room, 0);
                    func_02099770(room);
                    func_0202a148(self->task);
                    room->id = command->value;
                    func_02099afc(room);
                    func_0209a014(room);
                    number = func_0209dbd0(room->id);
                    page   = func_0209dc24(self->page);
                    func_020d066c(name, data_020f5344, number, page);
                    task = self->task;
                    func_02055914(task->name);
                    func_02055190(task->name, name);
                    func_0209a78c(room, 1);
                    break;
                }
                case 6: {
                    Command removed;

                    func_02098ba4(data_02104afc, &removed, i);
                    keep           = 0;
                    self->selected = -1;
                    result         = 2;
                    break;
                }
                case 8:
                    func_0209a274(room, 0);
                    break;
            }
            if (keep != 0) {
                i++;
            } else {
                count = func_02098b7c(data_02104afc);
            }
        } while (i < count);
    }
    return result;
}
