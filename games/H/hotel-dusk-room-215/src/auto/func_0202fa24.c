#include "m2c.h"

typedef struct {
    void *map;
    u8 pad_00004[0x14130];
    u8 loaded[0x12];
    u8 pad_14146[0x122];
    s32 unk_14268[3];
    s32 unk_14274[3];
} Chars;

void func_02005da0();
void func_02005ef0();
void func_02083420(void *, s32, s16);
void func_02083c54(void *, s32, s16, s32, s32);
void func_0209be14();
void func_0209dc50();
extern u8 data_020fd994[];
extern u8 data_020fe578[];

void func_0202fa24(Chars *self) {
    s32 i;

    func_0209be14(self->map);
    func_0209dc50();
    for (i = 0; i < 0x12; i++) {
        Chars *part = (Chars *) ((u8 *) self + (u32) i);
        u8 *loaded  = part->loaded;

        if (part->loaded[0] != 0) {
            func_02083c54(data_020fe578, 5, i + 0x50, 0, 0);
            func_02083420(data_020fe578, 5, i + 0x50);
            *loaded = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        func_02005da0(data_020fd994, 2, self->unk_14268[i]);
        func_02005ef0(data_020fd994, 1, self->unk_14274[i]);
    }
}
