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

s32 func_0209a508();
void func_02065b80();
void func_02065be0();
s32 func_02009554();
void func_02065b28();
void func_02009c6c();
void func_0200a060();
s32 *func_020b9098();
void func_020b8cf0();
void func_02009e4c();
void func_02009d88();
void func_0200a2f0();
s32 func_02009e40();
extern SoundInfo data_020f579c;
extern SoundName data_020f5824[];
extern u8 data_020fd840[];
extern u8 data_020fdc60[];
extern SoundPick data_021f4a40;

s32 func_02065944(SoundMenu *self) {
    s32 choice;
    s32 *entry;
    s32 i;

    switch (self->mode) {
        case 0:
            choice = func_0209a508(self->groups);
            if (choice == 0) {
                func_02065b80(self);
            } else if (choice == 1) {
                func_02065be0(self);
            }
            if (func_02009554(data_020fd840, 5) != 0) {
                return 3;
            }
            break;
        case 1:
            if (func_02009554(data_020fd840, 5) != 0) {
                func_02065b28(self);
            } else {
                choice = func_0209a508(self->list);
                if (choice >= 0) {
                    func_02009c6c(data_020fdc60, (s16) choice);
                    data_021f4a40.id    = choice;
                    data_020f579c.unk_0 = 0;
                }
            }
            break;
        case 2:
            if (func_02009554(data_020fd840, 5) != 0) {
                func_02065b28(self);
            } else {
                choice = func_0209a508(self->list);
                if (choice >= 0) {
                    u8 id    = choice;
                    u8 index = choice >> 8;

                    func_0200a060(data_020fdc60, id, index);
                    data_020f579c.unk_0 = 0;
                    data_021f4a40.id    = id;
                    data_021f4a40.index = index;
                }
            }
            break;
    }
    if (func_02009554(data_020fd840, 7) != 0) {
        entry = func_020b9098(data_020f579c.unk_4);
        if (entry != NULL) {
            func_020b8cf0(*entry);
        }
        func_02009e4c(data_020fdc60, 0x1E);
    }
    if (func_02009554(data_020fd840, 6) != 0) {
        func_02009d88(data_020fdc60, 1);
        func_0200a2f0(data_020fdc60, -1, 1, 8);
        choice = func_02009e40(data_020fdc60);
        for (i = 0; i < 0x24; i++) {
            if (choice == data_020f5824[i].id) {
                break;
            }
        }
    }
    return 0;
}
