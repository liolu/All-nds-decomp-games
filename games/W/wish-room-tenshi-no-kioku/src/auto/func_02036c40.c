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

void *func_02004ed8();
void func_02004f18();
void func_020c3b78();
void func_020c3c9c();
void func_020c2944();
void func_020bfbbc();
void func_020bfb48();
void func_020bfafc();
void func_020bfdc8();
void func_020c0038();
void *func_020687ac();
void *func_020687a4();
CharInfo *func_020687bc();
void *func_020687b4();

void func_02036c40(Self *self) {
    if (self->loaded == 0) {
        void *pal;
        u8 *chars;
        u16 *map;
        s32 y;
        s32 x;

        pal = func_02004ed8(0x200);
        func_020c3b78(0, pal, 0x200);
        func_020c2944(pal, 0x500);
        func_020bfbbc();
        func_020bfb48(pal, 0x6000, 0x200);
        func_020bfafc();
        func_02004f18(pal);
        chars = func_02004ed8(0x80);
        func_020c3c9c(chars, 0, 0x40);
        func_020c3c9c(chars + 0x40, 1, 0x40);
        func_020c2944(chars, 0x80);
        func_020bfdc8(chars, 0, 0x80);
        func_02004f18(chars);
        map = func_02004ed8(0x600);
        func_020c3b78(0, map, 0x600);
        for (y = 0; y < 0x18; y++) {
            for (x = 0; x < 0x20; x++) {
                if (x < 4 || x > 0x1B) {
                    map[y * 0x20 + x] = 1;
                }
            }
        }
        func_020c2944(map, 0x600);
        func_020c0038(map, 0, 0x600);
        func_02004f18(map);
    } else {
        void *data;

        data = func_020687ac(self->screen);
        func_020c2944(data, 0x500);
        func_020bfbbc();
        func_020bfb48(data, 0x6000, 0x200);
        func_020bfafc();
        data = func_020687a4(self->screen);
        func_020c2944(data, 0x80);
        func_020bfdc8(data, 0, func_020687bc(self->screen)->count << 6);
        data = func_020687b4(self->screen);
        func_020c2944(data, 0x600);
        func_020c0038(data, 0, 0x600);
    }
}
