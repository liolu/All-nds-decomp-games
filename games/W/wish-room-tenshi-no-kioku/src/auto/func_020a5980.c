#include "m2c.h"

typedef struct {
    s32 unk_00[15];
} Params;

typedef struct {
    void *vtable;
    u16 kind;
    s16 id;
    Params params;
    s16 unk_44;
    s16 unk_46;
} Command;

void func_0200af90();
void func_0200b0c8();
void func_0200afec(void *, Params);
void func_0200b2b0(void *, Params, s32, s32);
s32 func_0200b100();
extern u8 data_020fdd18[];

s32 func_020a5980(Command *self) {
    switch (self->kind) {
        case 0:
            func_0200af90(data_020fdd18, self->id);
            break;
        case 1:
            func_0200b0c8(data_020fdd18);
            break;
        case 2:
            func_0200b0c8(data_020fdd18);
            func_0200afec(data_020fdd18, self->params);
        case 3:
            func_0200b0c8(data_020fdd18);
            func_0200b2b0(data_020fdd18, self->params, self->unk_44, self->unk_46);
            break;
        case 4:
            return func_0200b100(data_020fdd18);
    }
    return 0;
}
