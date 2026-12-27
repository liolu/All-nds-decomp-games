#include "m2c.h"

typedef struct SaveHeader {
    s32 magic;
    u16 crc;
    u8 pad_6[2];
    s32 unk_8;
    s32 unk_C;
    s64 stamp;
    s32 size;
    u16 flags;
} SaveHeader;

typedef struct SaveManager {
    s32 unk_0;
    s32 slots[3];
    s32 results[6];
    SaveHeader headers[6];
    s32 offsets[6];
    SaveHeader *buffer;
    u8 state;
    u8 index;
    s32 step;
    u8 pad_10C[0xA];
    u8 language;
} SaveManager;

void func_020663d4();
s32 func_02066518();
SaveHeader *func_02066b58();

s32 func_02067394(SaveManager *self) {
    s64 best;
    s64 stamps[3];
    int i;
    s32 result;

    func_020663d4(self);
    if (func_02066518(self) == 0) {
        return -1;
    }
    best   = 0;
    result = 0;
    for (i = 0; i < 3; i++) {
        SaveHeader *head = func_02066b58(self, i);

        if (head == NULL) {
            return -1;
        }
        stamps[i] = head->stamp;
    }
    for (i = 0; i < 3; i++) {
        if (best < stamps[i]) {
            best   = stamps[i];
            result = i;
        }
    }
    return result;
}
