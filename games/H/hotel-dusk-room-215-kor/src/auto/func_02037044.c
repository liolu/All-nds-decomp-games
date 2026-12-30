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

void *func_02004ec8();
void func_02004f08();
void func_020c3654();
void func_020c37e8();
void func_020c249c();
void func_020c0c08();
void func_020c0c20();
void func_020c0c84();
void func_020c0a50();
void func_020c0810();
void *func_02068f0c();
void *func_02068f04();
CharInfo *func_02068f1c();
void *func_02068f14();

void func_02037044(Self *self) {
    if (self->loaded == 0) {
        void *pal;
        u8 *chars;
        u16 *map;
        s32 y;
        s32 x;

        pal = func_02004ec8(0x200);
        func_020c3654(0, pal, 0x200);
        func_020c249c(pal, 0x500);
        func_020c0c08();
        func_020c0c20(pal, 0x6000, 0x200);
        func_020c0c84();
        func_02004f08(pal);
        chars = func_02004ec8(0x80);
        func_020c37e8(chars, 0, 0x40);
        func_020c37e8(chars + 0x40, 1, 0x40);
        func_020c249c(chars, 0x80);
        func_020c0a50(chars, 0, 0x80);
        func_02004f08(chars);
        map = func_02004ec8(0x600);
        func_020c3654(0, map, 0x600);
        for (y = 0; y < 0x18; y++) {
            for (x = 0; x < 0x20; x++) {
                if (x < 4 || x > 0x1B) {
                    map[y * 0x20 + x] = 1;
                }
            }
        }
        func_020c249c(map, 0x600);
        func_020c0810(map, 0, 0x600);
        func_02004f08(map);
    } else {
        void *data;

        data = func_02068f0c(self->screen);
        func_020c249c(data, 0x500);
        func_020c0c08();
        func_020c0c20(data, 0x6000, 0x200);
        func_020c0c84();
        data = func_02068f04(self->screen);
        func_020c249c(data, 0x80);
        func_020c0a50(data, 0, func_02068f1c(self->screen)->count << 6);
        data = func_02068f14(self->screen);
        func_020c249c(data, 0x600);
        func_020c0810(data, 0, 0x600);
    }
}
