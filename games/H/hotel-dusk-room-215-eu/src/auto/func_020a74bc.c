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

void func_0200b03c();
void func_0200b174();
void func_0200b098(void *, Params);
void func_0200b35c(void *, Params, s32, s32);
s32 func_0200b1ac();
extern u8 data_02100d0c[];

s32 func_020a74bc(Command *self) {
    switch (self->kind) {
        case 0:
            func_0200b03c(data_02100d0c, self->id);
            break;
        case 1:
            func_0200b174(data_02100d0c);
            break;
        case 2:
            func_0200b174(data_02100d0c);
            func_0200b098(data_02100d0c, self->params);
        case 3:
            func_0200b174(data_02100d0c);
            func_0200b35c(data_02100d0c, self->params, self->unk_44, self->unk_46);
            break;
        case 4:
            return func_0200b1ac(data_02100d0c);
    }
    return 0;
}
