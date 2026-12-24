/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Command {
    int target;     // 0x00
    u16 timer;      // 0x04
    u8 unk_06[0xA]; // 0x06
    u8 x;           // 0x10
    u8 y;           // 0x11
    u8 direction;   // 0x12
    u8 kind;        // 0x13
} Command;

typedef struct CommandList {
    u8 unk_00[0x50];
    Command commands[35]; // 0x50
    u8 unk_30C[3];
    u8 count; // 0x30F
} CommandList;

typedef struct Params {
    u8 unk_00[0x4C];
    int x; // 0x4C
    int y; // 0x50
    u8 unk_54[0x18];
    int direction; // 0x6C
    u8 unk_70[8];
    int target; // 0x78
    int timer;  // 0x7C
} Params;

typedef struct Script {
    u8 unk_00[0x20];
    Params *params; // 0x20
    u8 unk_24[0x10];
    CommandList *lists[331]; // 0x34
    int side;                // 0x560
} Script;

static inline void CommandList_Add(CommandList *list, u8 x, u8 y, u8 direction, int target, u16 timer) {
    Command *command   = &list->commands[list->count++];
    command->kind      = 6;
    command->x         = x;
    command->y         = y;
    command->direction = direction;
    command->target    = target;
    command->timer     = timer;
}

void func_ov005_020bf9a4(Script *self) {
    Params *params = self->params;
    int x          = params->x;
    int y          = params->y;
    int direction  = params->direction;
    int target     = params->target;
    int timer      = params->timer;
    CommandList_Add(self->lists[self->side], x, y, direction, target, timer);
}
