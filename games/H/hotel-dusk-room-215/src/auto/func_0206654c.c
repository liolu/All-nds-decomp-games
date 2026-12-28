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

void func_020c334c();
void func_020c38ec();
s32 func_02097350();
extern u8 data_021046b8[];

void func_0206654c(SaveManager *self, SaveHeader *head) {
    if (head == NULL) {
        func_020c334c();
    }
    func_020c38ec(0, head, 0xAA00);
    head->magic  = 0x56535257;
    head->unk_8  = 0;
    head->unk_C  = 0;
    head->unk_18 = 0x20;
    switch (self->language) {
        case -1:
            return;
        case 0:
            if (func_02097350(data_021046b8) == 0) {
                return;
            }
            head->flags |= 2;
            break;
        case 1:
            head->flags |= 2;
            break;
    }
}
