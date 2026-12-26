/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x000 */ s32 flags;
    /* 0x004 */ u8 unk_004[0x144];
} Unit;

typedef struct {
    /* 0x000 */ s32 step;
    /* 0x004 */ s32 command;
    /* 0x008 */ s32 arg0;
    /* 0x00C */ s32 arg1;
    /* 0x010 */ u8 unk_010[0x20];
    /* 0x030 */ s32 message;
    /* 0x034 */ s32 unk_34;
    /* 0x038 */ s32 unk_38;
    /* 0x03C */ s32 slot;
    /* 0x040 */ u8 unk_040[0x10];
    /* 0x050 */ s32 unk_50;
    /* 0x054 */ s32 unk_54;
    /* 0x058 */ u8 unk_058[0x20];
    /* 0x078 */ s32 unk_78;
    /* 0x07C */ s32 unk_7C;
    /* 0x080 */ s32 unk_80;
    /* 0x084 */ s32 unk_84;
    /* 0x088 */ s32 unk_88;
    /* 0x08C */ u8 unk_08C[0x290];
    /* 0x31C */ s32 unk_31C[0x39];
    /* 0x400 */ u8 flags[0x1F];
    /* 0x41F */ u8 unk_41F[0x20];
} System;

typedef struct {
    /* 0x00 */ u8 unk_00[0x49];
    /* 0x49 */ u8 chapter;
    /* 0x4A */ u8 unk_4A;
    /* 0x4B */ u8 unk_4B;
    /* 0x4C */ u8 unk_4C[6];
    /* 0x52 */ u8 unk_52;
} Status;

typedef struct {
    /* 0x000 */ u8 unk_000[0x253];
    /* 0x253 */ u8 unk_253;
    /* 0x254 */ u8 unk_254;
    /* 0x255 */ u8 unk_255;
} Screen;

typedef struct {
    /* 0x0000 */ u8 unk_0000[0x4A64];
    /* 0x4A64 */ s32 unk_4A64;
    /* 0x4A68 */ s32 unk_4A68;
} Game;

typedef struct {
    /* 0x00 */ s32 nextArg1;
    /* 0x04 */ s32 nextArg0;
    /* 0x08 */ s32 nextCommand;
    /* 0x0C */ s32 arg1;
    /* 0x10 */ s32 arg0;
    /* 0x14 */ s32 command;
    /* 0x18 */ s32 step;
    /* 0x1C */ Screen *screen;
    /* 0x20 */ System *system;
    /* 0x24 */ Status *status;
    /* 0x28 */ Game *game;
    /* 0x2C */ s32 mode;
} Story;

typedef struct {
    /* 0x00 */ u8 command;
    /* 0x01 */ u8 arg0;
    /* 0x02 */ u16 arg1;
} StoryCommand;

typedef struct {
    /* 0x00 */ u16 message;
    /* 0x02 */ u8 unit;
} UnitMessage;

extern Story data_020be0fc;
extern Unit data_020b8c08[];
extern const StoryCommand *const data_020a9434[];
extern const UnitMessage data_02095578[];
extern const u16 data_02095500[];
extern const u8 data_0209551c[];

void func_02079dd0(void);
void func_02079ecc(void);
void func_02079fb0(void);
void func_0207a0c8(void);

static inline Unit *Game_GetUnit(u8 id) {
    u32 index = id - 1;
    return &data_020b8c08[index];
}

static inline s32 Story_GetUnitMessage(s32 id) {
    s32 message;
    s32 unit;
    const UnitMessage *entry;

    if (id <= 2 || id >= 0x15) {
        return 0;
    }
    entry   = &data_02095578[id - 3];
    message = entry->message;
    unit    = entry->unit;
    if (unit != 0 && (Game_GetUnit(unit)->flags & 1)) {
        message++;
    }
    return message;
}

static inline void Flags_Set(System *system, u32 id) {
    u32 bit = id - 1;

    system->flags[(s32) bit >> 3] |= (u8) (1 << (bit & 7));
}

static inline void Story_CheckUnitMessage(void) {
    if (data_020be0fc.system->message != 0x72) {
        s32 message;

        if (data_020be0fc.screen->unk_255 == 0) {
            data_020be0fc.nextCommand = 0x14;
            return;
        }
        message = Story_GetUnitMessage(data_020be0fc.system->unk_38);
        if (message != 0) {
            data_020be0fc.nextCommand = 1;
            data_020be0fc.nextArg1    = message;
            return;
        }
    }
    data_020be0fc.step++;
}

static inline void Story_CheckChoice(void) {
    System *system = data_020be0fc.system;
    s32 choice     = system->unk_7C;

    if (choice != 0) {
        switch (data_0209551c[choice - 1]) {
            case 0:
                if (system->unk_80 == 1) {
                    data_020be0fc.step++;
                    return;
                }
                break;
            case 1:
                data_020be0fc.step++;
                return;
        }
    }
    data_020be0fc.nextCommand = 10;
    data_020be0fc.nextArg1    = system->unk_50;
}

void func_0207a588(void) {
    s32 again;
    s32 finished;

    do {
        data_020be0fc.step    = data_020be0fc.system->step;
        data_020be0fc.command = data_020be0fc.system->command;
        if (data_020be0fc.command == 0) {
            s32 chapter;
            const StoryCommand *entry;

            if (data_020be0fc.status->chapter == 0 && data_020be0fc.step == 0) {
                func_02079dd0();
            }
            chapter = data_020be0fc.status->chapter;
            if (chapter > 11) {
                chapter = 11;
            }
            entry = data_020a9434[chapter];
            entry += data_020be0fc.step;
            data_020be0fc.command = entry->command;
            data_020be0fc.arg0    = entry->arg0;
            data_020be0fc.arg1    = entry->arg1;
        } else {
            data_020be0fc.arg0 = data_020be0fc.system->arg0;
            data_020be0fc.arg1 = data_020be0fc.system->arg1;
        }
        data_020be0fc.nextCommand = 0;
        data_020be0fc.nextArg0    = 0;
        data_020be0fc.nextArg1    = 0;
        data_020be0fc.mode        = 0;
        again                     = 0;
        finished                  = 0;
        switch (data_020be0fc.command) {
            case 0:
                data_020be0fc.step++;
                again = 1;
                break;
            case 1:
                if (data_020be0fc.arg0 != 0 && (data_020be0fc.system->flags[0] & 0x10)) {
                    data_020be0fc.arg1 = 0x284;
                }
                data_020be0fc.system->message = data_020be0fc.arg1;
                data_020be0fc.status->unk_4B  = 1;
                data_020be0fc.mode            = 3;
                data_020be0fc.nextCommand     = 2;
                break;
            case 2:
                func_02079ecc();
                again = 1;
                break;
            case 3:
                data_020be0fc.system->unk_50 = 0;
                data_020be0fc.system->unk_54 = data_020be0fc.arg0;
                data_020be0fc.mode           = 7;
                data_020be0fc.step++;
                break;
            case 4:
                data_020be0fc.system->message = data_020be0fc.arg1;
                data_020be0fc.system->unk_84  = 2;
                data_020be0fc.system->unk_88  = 0;
                data_020be0fc.status->unk_4A  = 4;
                data_020be0fc.mode            = 2;
                data_020be0fc.step++;
                break;
            case 5: {
                s32 message = data_020be0fc.arg1;

                if (data_020be0fc.arg0 != 0 && !(data_020be0fc.system->flags[0] & 4)) {
                    message++;
                }
                data_020be0fc.system->message = message;
                data_020be0fc.status->unk_4B  = 1;
                data_020be0fc.status->unk_4A  = 5;
                data_020be0fc.mode            = 4;
                data_020be0fc.nextCommand     = 6;
                break;
            }
            case 6:
                Story_CheckUnitMessage();
                again = 1;
                break;
            case 7:
                data_020be0fc.system->message = data_02095500[data_020be0fc.arg0 - 1];
                data_020be0fc.system->slot    = data_020be0fc.arg1;
                data_020be0fc.system->unk_84  = 2;
                data_020be0fc.system->unk_88  = 0;
                data_020be0fc.status->unk_4A  = 4;
                data_020be0fc.mode            = 2;
                data_020be0fc.nextCommand     = 8;
                break;
            case 8:
                data_020be0fc.system->flags[0] &= ~1;
                data_020be0fc.system->flags[0] &= ~2;
                data_020be0fc.status->unk_4B = 1;
                data_020be0fc.status->unk_4A = 5;
                data_020be0fc.mode           = 4;
                data_020be0fc.nextCommand    = 9;
                break;
            case 9:
                if (data_020be0fc.screen->unk_255 == 0) {
                    data_020be0fc.nextCommand = 0x14;
                } else {
                    s32 slot = data_020be0fc.system->slot;

                    Flags_Set(data_020be0fc.system, data_020be0fc.system->unk_31C[slot] + 100);
                    data_020be0fc.system->unk_31C[slot] = 0;
                    data_020be0fc.system->unk_41F[slot] = 5;
                    data_020be0fc.system->flags[0] |= 1;
                    data_020be0fc.system->flags[0] |= 2;
                    data_020be0fc.nextCommand = 10;
                    data_020be0fc.nextArg1    = data_020be0fc.system->unk_50;
                }
                again = 1;
                break;
            case 10:
                data_020be0fc.system->unk_50 = data_020be0fc.arg1;
                data_020be0fc.system->unk_54 = 0;
                data_020be0fc.mode           = 7;
                data_020be0fc.nextCommand    = 11;
                break;
            case 11:
                func_02079fb0();
                again = 1;
                break;
            case 12:
                data_020be0fc.system->unk_84 = 1;
                data_020be0fc.system->unk_88 = 0;
                data_020be0fc.status->unk_4A = 2;
                data_020be0fc.mode           = 2;
                data_020be0fc.nextCommand    = 10;
                data_020be0fc.nextArg1       = data_020be0fc.system->unk_50;
                break;
            case 13:
                data_020be0fc.system->unk_78 = data_020be0fc.arg0;
                data_020be0fc.system->unk_7C = data_020be0fc.arg1;
                data_020be0fc.system->unk_84 = 3;
                data_020be0fc.system->unk_88 = 0;
                data_020be0fc.status->unk_4A = 3;
                data_020be0fc.mode           = 2;
                data_020be0fc.nextCommand    = 14;
                break;
            case 14:
                Story_CheckChoice();
                again = 1;
                break;
            case 15:
                func_0207a0c8();
                again = 1;
                break;
            case 16:
                data_020be0fc.screen->unk_254 = data_020be0fc.arg0;
                data_020be0fc.mode            = 5;
                data_020be0fc.step++;
                break;
            case 17:
                data_020be0fc.screen->unk_253 = 7;
                data_020be0fc.mode            = 6;
                data_020be0fc.step++;
                break;
            case 18:
                data_020be0fc.screen->unk_253 = 3;
                data_020be0fc.status->unk_4A  = 1;
                data_020be0fc.mode            = 6;
                data_020be0fc.step++;
                break;
            case 19:
                data_020be0fc.screen->unk_253 = 8;
                data_020be0fc.status->unk_4A  = 6;
                data_020be0fc.mode            = 6;
                data_020be0fc.step++;
                break;
            case 20:
                data_020be0fc.screen->unk_253 = 2;
                data_020be0fc.mode            = 6;
                finished                      = 1;
                break;
            case 21:
                data_020be0fc.screen->unk_253 = 0;
                data_020be0fc.mode            = 6;
                finished                      = 1;
                break;
        }
        data_020be0fc.system->step    = data_020be0fc.step;
        data_020be0fc.system->command = data_020be0fc.nextCommand;
        data_020be0fc.system->arg0    = data_020be0fc.nextArg0;
        data_020be0fc.system->arg1    = data_020be0fc.nextArg1;
        data_020be0fc.game->unk_4A68  = 0;
        data_020be0fc.game->unk_4A64  = data_020be0fc.mode;
    } while (again);
    if (finished) {
        data_020be0fc.status->unk_52 = 0;
    }
}
