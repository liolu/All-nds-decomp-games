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

s32 func_0209bfb0();
void func_02066748();
void func_020667a8();
s32 func_0200952c();
void func_020666f0();
void func_02009c44();
void func_0200a038();
s32 *func_020ba350();
void func_020ba774();
void func_02009e24();
void func_02009d60();
void func_0200a300();
s32 func_02009e18();
extern SoundInfo data_020f5910;
extern SoundName data_020f592c[];
extern u8 data_020fdc80[];
extern u8 data_020fe0a0[];
extern SoundPick data_021f4ec0;

s32 func_0206650c(SoundMenu *self) {
    s32 choice;
    s32 *entry;
    s32 i;

    switch (self->mode) {
        case 0:
            choice = func_0209bfb0(self->groups);
            if (choice == 0) {
                func_02066748(self);
            } else if (choice == 1) {
                func_020667a8(self);
            }
            if (func_0200952c(data_020fdc80, 5) != 0) {
                return 3;
            }
            break;
        case 1:
            if (func_0200952c(data_020fdc80, 5) != 0) {
                func_020666f0(self);
            } else {
                choice = func_0209bfb0(self->list);
                if (choice >= 0) {
                    func_02009c44(data_020fe0a0, (s16) choice);
                    data_021f4ec0.id    = choice;
                    data_020f5910.unk_0 = 0;
                }
            }
            break;
        case 2:
            if (func_0200952c(data_020fdc80, 5) != 0) {
                func_020666f0(self);
            } else {
                choice = func_0209bfb0(self->list);
                if (choice >= 0) {
                    u8 id    = choice;
                    u8 index = choice >> 8;

                    func_0200a038(data_020fe0a0, id, index);
                    data_020f5910.unk_0 = 0;
                    data_021f4ec0.id    = id;
                    data_021f4ec0.index = index;
                }
            }
            break;
    }
    if (func_0200952c(data_020fdc80, 7) != 0) {
        entry = func_020ba350(data_020f5910.unk_4);
        if (entry != NULL) {
            func_020ba774(*entry);
        }
        func_02009e24(data_020fe0a0, 0x1E);
    }
    if (func_0200952c(data_020fdc80, 6) != 0) {
        func_02009d60(data_020fe0a0, 1);
        func_0200a300(data_020fe0a0, -1, 1, 8);
        choice = func_02009e18(data_020fe0a0);
        for (i = 0; i < 0x24; i++) {
            if (choice == data_020f592c[i].id) {
                break;
            }
        }
    }
    return 0;
}
