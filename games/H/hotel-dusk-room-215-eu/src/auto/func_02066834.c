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

s32 func_0209c04c();
void func_02066a70();
void func_02066ad0();
s32 func_020095e8();
void func_02066a18();
void func_02009d00();
void func_0200a0f4();
s32 *func_020bb13c();
void func_020bad94();
void func_02009ee0();
void func_02009e1c();
void func_0200a3b8();
s32 func_02009ed4();
extern SoundInfo data_020f7ed8;
extern SoundName data_020f7f60[];
extern u8 data_02100d20[];
extern u8 data_02101140[];
extern SoundPick data_021f7f60;

s32 func_02066834(SoundMenu *self) {
    s32 choice;
    s32 *entry;
    s32 i;

    switch (self->mode) {
        case 0:
            choice = func_0209c04c(self->groups);
            if (choice == 0) {
                func_02066a70(self);
            } else if (choice == 1) {
                func_02066ad0(self);
            }
            if (func_020095e8(data_02100d20, 5) != 0) {
                return 3;
            }
            break;
        case 1:
            if (func_020095e8(data_02100d20, 5) != 0) {
                func_02066a18(self);
            } else {
                choice = func_0209c04c(self->list);
                if (choice >= 0) {
                    func_02009d00(data_02101140, (s16) choice);
                    data_021f7f60.id    = choice;
                    data_020f7ed8.unk_0 = 0;
                }
            }
            break;
        case 2:
            if (func_020095e8(data_02100d20, 5) != 0) {
                func_02066a18(self);
            } else {
                choice = func_0209c04c(self->list);
                if (choice >= 0) {
                    u8 id    = choice;
                    u8 index = choice >> 8;

                    func_0200a0f4(data_02101140, id, index);
                    data_020f7ed8.unk_0 = 0;
                    data_021f7f60.id    = id;
                    data_021f7f60.index = index;
                }
            }
            break;
    }
    if (func_020095e8(data_02100d20, 7) != 0) {
        entry = func_020bb13c(data_020f7ed8.unk_4);
        if (entry != NULL) {
            func_020bad94(*entry);
        }
        func_02009ee0(data_02101140, 0x1E);
    }
    if (func_020095e8(data_02100d20, 6) != 0) {
        func_02009e1c(data_02101140, 1);
        func_0200a3b8(data_02101140, -1, 1, 8);
        choice = func_02009ed4(data_02101140);
        for (i = 0; i < 0x24; i++) {
            if (choice == data_020f7f60[i].id) {
                break;
            }
        }
    }
    return 0;
}
