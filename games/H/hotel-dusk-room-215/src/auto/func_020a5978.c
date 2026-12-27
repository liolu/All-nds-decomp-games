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

void func_0200af74();
void func_0200b0ac();
void func_0200afd0(void *, Params);
void func_0200b24c(void *, Params, s32, s32);
s32 func_0200b0e4();
extern u8 data_020fd82c[];

s32 func_020a5978(Command *self) {
    switch (self->kind) {
        case 0:
            func_0200af74(data_020fd82c, self->id);
            break;
        case 1:
            func_0200b0ac(data_020fd82c);
            break;
        case 2:
            func_0200b0ac(data_020fd82c);
            func_0200afd0(data_020fd82c, self->params);
        case 3:
            func_0200b0ac(data_020fd82c);
            func_0200b24c(data_020fd82c, self->params, self->unk_44, self->unk_46);
            break;
        case 4:
            return func_0200b0e4(data_020fd82c);
    }
    return 0;
}
