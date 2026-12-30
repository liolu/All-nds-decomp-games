#include "m2c.h"

typedef struct {
    u8 pad_000[0x49A];
    s16 count;
    u8 pad_49C[0x3C];
    s16 values[1];
} Self;

extern const char data_ov016_02202f08[];
void func_0209bc04(const char *format, ...);

s32 func_ov016_02202ba8(Self *self) {
    s32 found;
    s16 i;

    for (i = 0; self->count > i; i++) {
        func_0209bc04(data_ov016_02202f08, self->values[i]);
        if (self->values[i] < 0x82) {
            return 1;
        }
    }
    {
        s16 i;
        found = 0;
        for (i = 0; self->count > i; i++) {
            if (self->values[i] < 0x9C) {
                found = 1;
                break;
            }
        }
        return found == 0;
    }
}
