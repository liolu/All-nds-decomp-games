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

void *func_02004f84();
void func_02004fc4();
void func_020c5a34();
void func_020c5b58();
void func_020c46fc();
void func_020c1974();
void func_020c1900();
void func_020c18b4();
void func_020c1b80();
void func_020c1df0();
void *func_0206924c();
void *func_02069244();
CharInfo *func_0206925c();
void *func_02069254();

void func_02037690(Self *self) {
    if (self->loaded == 0) {
        void *pal;
        u8 *chars;
        u16 *map;
        s32 y;
        s32 x;

        pal = func_02004f84(0x200);
        func_020c5a34(0, pal, 0x200);
        func_020c46fc(pal, 0x500);
        func_020c1974();
        func_020c1900(pal, 0x6000, 0x200);
        func_020c18b4();
        func_02004fc4(pal);
        chars = func_02004f84(0x80);
        func_020c5b58(chars, 0, 0x40);
        func_020c5b58(chars + 0x40, 1, 0x40);
        func_020c46fc(chars, 0x80);
        func_020c1b80(chars, 0, 0x80);
        func_02004fc4(chars);
        map = func_02004f84(0x600);
        func_020c5a34(0, map, 0x600);
        for (y = 0; y < 0x18; y++) {
            for (x = 0; x < 0x20; x++) {
                if (x < 4 || x > 0x1B) {
                    map[y * 0x20 + x] = 1;
                }
            }
        }
        func_020c46fc(map, 0x600);
        func_020c1df0(map, 0, 0x600);
        func_02004fc4(map);
    } else {
        void *data;

        data = func_0206924c(self->screen);
        func_020c46fc(data, 0x500);
        func_020c1974();
        func_020c1900(data, 0x6000, 0x200);
        func_020c18b4();
        data = func_02069244(self->screen);
        func_020c46fc(data, 0x80);
        func_020c1b80(data, 0, func_0206925c(self->screen)->count << 6);
        data = func_02069254(self->screen);
        func_020c46fc(data, 0x600);
        func_020c1df0(data, 0, 0x600);
    }
}
