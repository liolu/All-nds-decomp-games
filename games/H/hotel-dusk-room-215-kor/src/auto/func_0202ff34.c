#include "m2c.h"

typedef struct {
    void *map;
    u8 pad_00004[0x14130];
    u8 loaded[0x12];
    u8 pad_14146[0x122];
    s32 unk_14268[3];
    s32 unk_14274[3];
} Chars;

void func_02005d78();
void func_02005ec8();
void func_02084140(void *, s32, s16);
void func_02084974(void *, s32, s16, s32, s32);
void func_0209d8c0();
void func_0209f6fc();
extern u8 data_020fddd4[];
extern u8 data_020fe9bc[];

void func_0202ff34(Chars *self) {
    s32 i;

    func_0209d8c0(self->map);
    func_0209f6fc();
    for (i = 0; i < 0x12; i++) {
        Chars *part = (Chars *) ((u8 *) self + (u32) i);
        u8 *loaded  = part->loaded;

        if (part->loaded[0] != 0) {
            func_02084974(data_020fe9bc, 5, i + 0x50, 0, 0);
            func_02084140(data_020fe9bc, 5, i + 0x50);
            *loaded = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        func_02005d78(data_020fddd4, 2, self->unk_14268[i]);
        func_02005ec8(data_020fddd4, 1, self->unk_14274[i]);
    }
}
