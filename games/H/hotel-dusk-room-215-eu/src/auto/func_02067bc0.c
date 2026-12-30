#include "m2c.h"

typedef struct SaveHeader {
    s32 magic;
    u8 pad_4[0xC];
    u64 stamp;
} SaveHeader;

s32 func_02067240();
SaveHeader *func_02067a90();

s32 func_02067bc0(void *self, s32 index) {
    SaveHeader *head;

    if (func_02067240(self, index) == 0) {
        return 0;
    }
    head = func_02067a90(self, index);
    if (head->magic == 0x56535257 && head->stamp != 0) {
        return 1;
    }
    return 0;
}
