/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x000 */ u8 unk_000[0x119];
    /* 0x119 */ u8 stage;
    /* 0x11A */ u8 unk_11A[0x2E];
} Unit;

typedef struct {
    /* 0x000 */ u8 unk_000[0x10];
    /* 0x010 */ s32 unk_10;
    /* 0x014 */ s32 unk_14;
    /* 0x018 */ s32 unk_18;
    /* 0x01C */ s32 unk_1C;
    /* 0x020 */ s32 unk_20;
    /* 0x024 */ s32 unk_24;
    /* 0x028 */ s32 stage;
    /* 0x02C */ u8 unk_2C[0x2C];
    /* 0x058 */ s32 unk_58;
    /* 0x05C */ u8 unk_5C[0x3A4];
    /* 0x400 */ u8 flags;
} System;

typedef struct {
    /* 0x00 */ u8 unk_00[0x49];
    /* 0x49 */ u8 unk_49;
    /* 0x4A */ u8 unk_4A[0xA];
    /* 0x54 */ u8 unk_54;
} Status;

typedef struct {
    /* 0x00 */ s32 unk_00[6];
    /* 0x18 */ s32 step;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ System *system;
    /* 0x24 */ Status *status;
} Story;

typedef struct {
    /* 0x000 */ u8 unk_000[0xD88];
    /* 0xD88 */ u8 endings;
} SaveFlags;

extern Story data_020be0fc;
extern Unit data_020b8c08[];
extern SaveFlags data_020bbc00;

void func_02079dd0(void);

static inline Unit *Game_GetUnit(u8 id) {
    u32 index = id - 1;
    return &data_020b8c08[index];
}

static inline s32 Game_CountStage(s32 stage) {
    s32 count = 0;
    s32 i;

    for (i = 1; i <= 0x1C; i++) {
        if (Game_GetUnit(i)->stage == stage) {
            count++;
        }
    }
    return count;
}

void func_0207a0c8(void) {
    System *system;

    if (data_020be0fc.status->unk_49 == 0) {
        system = data_020be0fc.system;
        system->stage++;
        switch (system->stage) {
            case 2: {
                s32 next;
                s32 count;
                System *system;

                system = data_020be0fc.system;
                switch (system->unk_58) {
                    case 5:
                        data_020be0fc.step = 0x28;
                        next               = 1;
                        break;
                    case 6:
                        data_020be0fc.step = 0x40;
                        next               = 2;
                        break;
                    case 1:
                        data_020be0fc.step = 0x56;
                        next               = 3;
                        break;
                }
                system->unk_10 = next;
                break;
            }
            case 3: {
                s32 next;
                s32 count;
                System *system;

                count = Game_CountStage(2);
                if (count == 0) {
                    data_020be0fc.step = 0x9E;
                    next               = 3;
                } else if (count == 1) {
                    data_020be0fc.step = 0x87;
                    next               = 2;
                } else {
                    data_020be0fc.step = 0x72;
                    next               = 1;
                }
                data_020be0fc.system->unk_14 = next;
                break;
            }
            case 4: {
                s32 next;
                s32 count;
                System *system;

                next   = 0;
                count  = Game_CountStage(3);
                system = data_020be0fc.system;
                switch (system->unk_14) {
                    case 1:
                        if (count <= 1) {
                            next = 1;
                        }
                        break;
                    case 2:
                        if (count == 0) {
                            next = 2;
                        } else if (count == 1) {
                            next = 1;
                        }
                        break;
                    case 3:
                        if (count == 0) {
                            next = 3;
                        } else if (count <= 2) {
                            next = 2;
                        }
                        break;
                }
                switch (next) {
                    case 0:
                        data_020be0fc.step = 0x1AA;
                        break;
                    case 1:
                        data_020be0fc.step = 0xB5;
                        break;
                    case 2:
                        data_020be0fc.step = 0xCA;
                        break;
                    case 3:
                        data_020be0fc.step = 0xE9;
                        break;
                }
                system->unk_18 = next;
                break;
            }
            case 5: {
                s32 next;
                s32 count;
                System *system;

                next   = 0;
                count  = Game_CountStage(4);
                system = data_020be0fc.system;
                switch (system->unk_18) {
                    case 1:
                        if (count <= 1) {
                            next = 1;
                        }
                        break;
                    case 2:
                        if (count == 0) {
                            next = 2;
                        } else if (count == 1) {
                            next = 1;
                        }
                        break;
                    case 3:
                        if (count == 0) {
                            next = 3;
                        } else if (count <= 2) {
                            next = 2;
                        }
                        break;
                }
                switch (next) {
                    case 0:
                        data_020be0fc.step = 0x1AA;
                        break;
                    case 1:
                        data_020be0fc.step = 0x101;
                        break;
                    case 2:
                        data_020be0fc.step = 0x126;
                        break;
                    case 3:
                        data_020be0fc.step = 0x14D;
                        break;
                }
                system->unk_1C = next;
                break;
            }
            case 6: {
                s32 next;
                s32 count;
                System *system;

                count  = Game_CountStage(5);
                system = data_020be0fc.system;
                switch (system->unk_1C) {
                    case 1:
                        next = 3;
                        break;
                    case 2:
                        if (count <= 2) {
                            next = 2;
                        } else {
                            next = 3;
                        }
                        break;
                    case 3:
                        if (count == 0) {
                            next = 1;
                        } else {
                            next = 2;
                            system->flags |= 0x10;
                        }
                        break;
                }
                switch (next) {
                    case 1:
                        data_020be0fc.step = 0x17A;
                        break;
                    case 2:
                        data_020be0fc.step = 0x18B;
                        break;
                    case 3:
                        data_020be0fc.step = 0x19D;
                        break;
                }
                data_020be0fc.system->unk_20 = next;
                break;
            }
            case 7: {
                s32 next;
                s32 count;
                System *system;

                switch (data_020be0fc.system->unk_20) {
                    case 1:
                        next = 1;
                        break;
                    case 2:
                        next = 2;
                        break;
                    case 3:
                        next = 4;
                        break;
                }
                data_020bbc00.endings |= next;
                data_020be0fc.status->unk_54 = 1;
                data_020be0fc.step++;
                break;
            }
            case 0:
            case 1:
            default:
                data_020be0fc.step++;
                break;
        }
        func_02079dd0();
    } else {
        data_020be0fc.status->unk_54 = 1;
        data_020be0fc.step++;
    }
}
