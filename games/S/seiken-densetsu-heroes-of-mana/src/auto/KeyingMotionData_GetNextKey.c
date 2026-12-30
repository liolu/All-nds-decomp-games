#include "m2c.h"

typedef struct {
    u8 unk_00[8];
    volatile s32 count;
    u8 *volatile keys;
} MotionData;

void *KeyingMotionData_GetNextKey(MotionData *self, u8 *key) {
    s32 i;
    u8 *current;

    i = 0;
    if (self->count > 1) {
        current = self->keys;
        do {
            if (current == key) {
                return self->keys + (i + 1) * 0x2C;
            }
            i++;
            current += 0x2C;
        } while (i + 1 < self->count);
    }
    return 0;
}
