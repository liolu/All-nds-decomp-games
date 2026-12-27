#include "m2c.h"

typedef struct {
    u8 pad_000[0x860];
    u8 loaded;
    u8 pad_861[3];
    u8 screen[4];
} Self;

typedef struct {
    u8 pad_00[8];
    u16 count;
} CharInfo;

void *func_02004ef0();
void func_02004f30();
void func_020c388c();
void func_020c39b0();
void func_020c2658();
void func_020bf8d0();
void func_020bf85c();
void func_020bf810();
void func_020bfadc();
void func_020bfd4c();
void *func_02068314();
void *func_0206830c();
CharInfo *func_02068324();
void *func_0206831c();

void func_02036b58(Self *self) {
    if (self->loaded == 0) {
        void *pal;
        u8 *chars;
        u16 *map;
        s32 y;
        s32 x;

        pal = func_02004ef0(0x200);
        func_020c388c(0, pal, 0x200);
        func_020c2658(pal, 0x500);
        func_020bf8d0();
        func_020bf85c(pal, 0x6000, 0x200);
        func_020bf810();
        func_02004f30(pal);
        chars = func_02004ef0(0x80);
        func_020c39b0(chars, 0, 0x40);
        func_020c39b0(chars + 0x40, 1, 0x40);
        func_020c2658(chars, 0x80);
        func_020bfadc(chars, 0, 0x80);
        func_02004f30(chars);
        map = func_02004ef0(0x600);
        func_020c388c(0, map, 0x600);
        for (y = 0; y < 0x18; y++) {
            for (x = 0; x < 0x20; x++) {
                if (x < 4 || x > 0x1B) {
                    map[y * 0x20 + x] = 1;
                }
            }
        }
        func_020c2658(map, 0x600);
        func_020bfd4c(map, 0, 0x600);
        func_02004f30(map);
    } else {
        void *data;

        data = func_02068314(self->screen);
        func_020c2658(data, 0x500);
        func_020bf8d0();
        func_020bf85c(data, 0x6000, 0x200);
        func_020bf810();
        data = func_0206830c(self->screen);
        func_020c2658(data, 0x80);
        func_020bfadc(data, 0, func_02068324(self->screen)->count << 6);
        data = func_0206831c(self->screen);
        func_020c2658(data, 0x600);
        func_020bfd4c(data, 0, 0x600);
    }
}
