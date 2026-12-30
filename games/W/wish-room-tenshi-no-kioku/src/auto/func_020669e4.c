#include "m2c.h"

typedef struct SaveHeader {
    s32 magic;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
    u8 pad_10[8];
    s32 unk_18;
    u16 flags;
} SaveHeader;

typedef struct SaveManager {
    u8 pad_0[0x116];
    u8 language;
} SaveManager;

void func_020c3638();
void func_020c3bd8();
s32 func_02097358();
extern u8 data_02104738[];

void func_020669e4(SaveManager *self, SaveHeader *head) {
    if (head == NULL) {
        func_020c3638();
    }
    func_020c3bd8(0, head, 0xAA00);
    head->magic  = 0x56535257;
    head->unk_8  = 0;
    head->unk_C  = 0;
    head->unk_18 = 0x20;
    switch (self->language) {
        case -1:
            return;
        case 0:
            if (func_02097358(data_02104738) == 0) {
                return;
            }
            head->flags |= 2;
            break;
        case 1:
            head->flags |= 2;
            break;
    }
}
