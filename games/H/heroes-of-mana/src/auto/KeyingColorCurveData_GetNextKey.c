#include "m2c.h"

typedef struct {
    u8 unk_00[8];
    volatile s32 count;
    u8 *volatile keys;
} CurveData;

void *KeyingColorCurveData_GetNextKey(CurveData *self, u8 *key) {
    s32 i;
    u8 *current;

    i = 0;
    if (self->count > 1) {
        current = self->keys;
        do {
            if (current == key) {
                return self->keys + (i + 1) * 0xC;
            }
            i++;
            current += 0xC;
        } while (i + 1 < self->count);
    }
    return 0;
}
