#include "m2c.h"

typedef struct {
    u8 pad_000[0x31C];
    s16 kind;
} Obj;

extern s16 data_020e1aa0[];
void func_02080354();
static inline s16 GetCount(Obj *self, int i) {
    s32 kind = i == 0 ? self->kind : 0;
    return data_020e1aa0[kind];
}

void func_02080414(Obj *self) {
    u32 i;
    s16 n;
    s16 j;

    for (i = 0; i < 2; i = (u8) (i + 1)) {
        n = GetCount(self, i);
        for (j = 0; j < n; j++) {
            func_02080354(self, i, j, 0);
        }
    }
}
