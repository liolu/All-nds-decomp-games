#include "m2c.h"

typedef struct {
    u8 pad_000[0x49A];
    s16 count;
    u8 pad_49C[0x3C];
    s16 values[1];
} Obj;

void func_0209bb68(const char *, ...);
extern char data_ov016_02200464[];

s32 func_ov016_02200168(Obj *self) {
    s32 found;
    s16 i;
    s16 j;

    for (i = 0; i < self->count; i++) {
        func_0209bb68(data_ov016_02200464, self->values[i]);
        if (self->values[i] < 0x82) {
            return 1;
        }
    }
    found = 0;
    for (j = 0; j < self->count; j++) {
        if (self->values[j] < 0x9C) {
            found = 1;
            break;
        }
    }
    return !found;
}
