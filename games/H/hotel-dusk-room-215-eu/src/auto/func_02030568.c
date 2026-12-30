#include "m2c.h"

typedef struct {
    void *map;
    u8 pad_00004[0x14130];
    u8 loaded[0x12];
    u8 pad_14146[0x122];
    s32 unk_14268[3];
    s32 unk_14274[3];
} Chars;

void func_02005e34();
void func_02005f84();
void func_02084c34(void *, s32, s16);
void func_02085468(void *, s32, s16, s32, s32);
void func_0209d958();
void func_0209f794();
extern u8 data_02100e74[];
extern u8 data_02101a58[];

void func_02030568(Chars *self) {
    s32 i;

    func_0209d958(self->map);
    func_0209f794();
    for (i = 0; i < 0x12; i++) {
        Chars *part = (Chars *) ((u8 *) self + (u32) i);
        u8 *loaded  = part->loaded;

        if (part->loaded[0] != 0) {
            func_02085468(data_02101a58, 5, i + 0x50, 0, 0);
            func_02084c34(data_02101a58, 5, i + 0x50);
            *loaded = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        func_02005e34(data_02100e74, 2, self->unk_14268[i]);
        func_02005f84(data_02100e74, 1, self->unk_14274[i]);
    }
}
