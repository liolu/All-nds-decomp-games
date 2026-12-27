/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x000 */ s32 step;
    /* 0x004 */ s32 command;
    /* 0x008 */ s32 arg0;
    /* 0x00C */ s32 arg1;
    /* 0x010 */ u8 unk_010[0x40];
    /* 0x050 */ s32 unk_50;
    /* 0x054 */ s32 unk_54;
    /* 0x058 */ s32 unk_58;
    /* 0x05C */ u8 unk_05C[0x2C0];
    /* 0x31C */ s32 unk_31C[0x39];
} System;

typedef struct {
    /* 0x00 */ u8 unk_00[0x49];
    /* 0x49 */ u8 chapter;
} Status;

typedef struct {
    /* 0x00 */ s32 nextArg1;
    /* 0x04 */ s32 nextArg0;
    /* 0x08 */ s32 nextCommand;
    /* 0x0C */ s32 arg1;
    /* 0x10 */ s32 arg0;
    /* 0x14 */ s32 command;
    /* 0x18 */ s32 step;
    /* 0x1C */ void *screen;
    /* 0x20 */ System *system;
    /* 0x24 */ Status *status;
} Story;

typedef struct {
    /* 0x00 */ u8 command;
    /* 0x01 */ u8 arg0;
    /* 0x02 */ u16 arg1;
} StoryCommand;

extern Story data_020be0fc;
extern const StoryCommand *const data_020a9434[];
extern const u8 data_02095540[];
extern const u8 data_020954e4[];

static inline const StoryCommand *GetEntry(s32 chapter, s32 step) {
    if (chapter > 0xB) {
        chapter = 0xB;
    }
    return &data_020a9434[chapter][step];
}
static inline s32 GetAnswer(s32 id) {
    u32 index = id - 1;
    return data_02095540[index];
}
static inline s32 GetCloses(s32 id) {
    u32 index = id - 1;
    return data_020954e4[index];
}

static inline s32 GetVar(s32 id) {
    s32 index = id - 1;
    return ((s32 *) data_020be0fc.system)[index];
}

void func_02079fb0(void) {
    System *system = data_020be0fc.system;
    s32 message    = system->unk_50;
    s32 choice     = system->unk_58;

    if (choice == 0) {
        data_020be0fc.nextCommand = 0xC;
        return;
    }
    {
        s32 chapter = data_020be0fc.status->chapter;
        s32 step;
        const StoryCommand *entry;
        if (chapter > 0xB) {
            chapter = 0xB;
        }
        entry = data_020a9434[chapter];
        step  = data_020be0fc.step;
        entry += step;

        if (entry->command == 0xA && entry->arg1 == message) {
            s32 answer = GetAnswer(message);
            if (answer != 0) {
                if (choice == answer) {
                    data_020be0fc.step = step + 1;
                    return;
                }
            } else if (message == 6) {
                switch (choice) {
                    case 1:
                    case 5:
                    case 6:
                        data_020be0fc.step = step + 1;
                        return;
                }
            }
        }
    }
    {
        s32 next = GetVar(choice + 0xC8);
        if (next != 0) {
            data_020be0fc.nextCommand = 7;
            data_020be0fc.nextArg1    = choice;
            data_020be0fc.nextArg0    = next;
            return;
        }
    }
    if (GetCloses(choice) != 0) {
        data_020be0fc.nextArg0    = choice;
        data_020be0fc.nextCommand = 0xD;
        return;
    }
    data_020be0fc.nextCommand = 0xA;
    data_020be0fc.nextArg1    = message;
}
