#include "m2c.h"

typedef struct SoundMenu {
    s32 unk_0;
    u8 groups[0x28];
    u8 list[0x28];
    s32 mode;
} SoundMenu;

typedef struct SoundInfo {
    s16 unk_0;
    s32 unk_4;
    char *title;
} SoundInfo;

typedef struct SoundPick {
    s16 id;
    s16 index;
} SoundPick;

typedef struct SoundName {
    char *text;
    s32 id;
} SoundName;

s32 func_0209a510();
void func_02066034();
void func_02066094();
s32 func_0200953c();
void func_02065fdc();
void func_02009c54();
void func_0200a048();
s32 *func_020b9384();
void func_020b8fdc();
void func_02009e34();
void func_02009d70();
void func_0200a30c();
s32 func_02009e28();
extern SoundInfo data_020f5500;
extern SoundName data_020f5588[];
extern u8 data_020fdd40[];
extern u8 data_020fe160[];
extern SoundPick data_021f4ac0;

s32 func_02065df8(SoundMenu *self) {
    s32 choice;
    s32 *entry;
    s32 i;

    switch (self->mode) {
        case 0:
            choice = func_0209a510(self->groups);
            if (choice == 0) {
                func_02066034(self);
            } else if (choice == 1) {
                func_02066094(self);
            }
            if (func_0200953c(data_020fdd40, 5) != 0) {
                return 3;
            }
            break;
        case 1:
            if (func_0200953c(data_020fdd40, 5) != 0) {
                func_02065fdc(self);
            } else {
                choice = func_0209a510(self->list);
                if (choice >= 0) {
                    func_02009c54(data_020fe160, (s16) choice);
                    data_021f4ac0.id    = choice;
                    data_020f5500.unk_0 = 0;
                }
            }
            break;
        case 2:
            if (func_0200953c(data_020fdd40, 5) != 0) {
                func_02065fdc(self);
            } else {
                choice = func_0209a510(self->list);
                if (choice >= 0) {
                    u8 id    = choice;
                    u8 index = choice >> 8;

                    func_0200a048(data_020fe160, id, index);
                    data_020f5500.unk_0 = 0;
                    data_021f4ac0.id    = id;
                    data_021f4ac0.index = index;
                }
            }
            break;
    }
    if (func_0200953c(data_020fdd40, 7) != 0) {
        entry = func_020b9384(data_020f5500.unk_4);
        if (entry != NULL) {
            func_020b8fdc(*entry);
        }
        func_02009e34(data_020fe160, 0x1E);
    }
    if (func_0200953c(data_020fdd40, 6) != 0) {
        func_02009d70(data_020fe160, 1);
        func_0200a30c(data_020fe160, -1, 1, 8);
        choice = func_02009e28(data_020fe160);
        for (i = 0; i < 0x24; i++) {
            if (choice == data_020f5588[i].id) {
                break;
            }
        }
    }
    return 0;
}
