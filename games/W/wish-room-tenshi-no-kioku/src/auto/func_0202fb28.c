#include "m2c.h"

typedef struct {
    void *map;
    u8 pad_00004[0x14130];
    u8 loaded[0x12];
    u8 pad_14146[0x122];
    s32 unk_14268[3];
    s32 unk_14274[3];
} Chars;

void func_02005d88();
void func_02005ed8();
void func_02083870(void *, s32, s16);
void func_020840a4(void *, s32, s16, s32, s32);
void func_0209be1c();
void func_0209dc58();
extern u8 data_020fde94[];
extern u8 data_020fea78[];

void func_0202fb28(Chars *self) {
    s32 i;

    func_0209be1c(self->map);
    func_0209dc58();
    for (i = 0; i < 0x12; i++) {
        Chars *part = (Chars *) ((u8 *) self + (u32) i);
        u8 *loaded  = part->loaded;

        if (part->loaded[0] != 0) {
            func_020840a4(data_020fea78, 5, i + 0x50, 0, 0);
            func_02083870(data_020fea78, 5, i + 0x50);
            *loaded = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        func_02005d88(data_020fde94, 2, self->unk_14268[i]);
        func_02005ed8(data_020fde94, 1, self->unk_14274[i]);
    }
}
