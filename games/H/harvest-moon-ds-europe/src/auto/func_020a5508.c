#include "m2c.h"

typedef struct {
    u16 b0 : 1;
    u16 b1 : 2;
    u16 b3 : 1;
    u16 b4 : 1;
    u16 rest : 11;
    s16 val;
} Entry;
typedef struct {
    Entry e[16];
} Table;
typedef struct {
    u8 pad[0x61EC];
    Table t;
} Game;

extern void func_020a5f3c(int, int);
extern void func_020a6150(int, int);
extern void func_020b1f80(int);
extern void func_020eaee8(int, int, int, int);
extern void func_020ebbc8(u32, int, int, int, int);
extern void func_020f20d4(void);
extern Game *data_021c0e20;

static inline void Stop(int i) {
    Entry *e = &data_021c0e20->t.e[i];
    e->b0    = 0;
    e->b3    = 1;
    e->val   = -1;
}

void func_020a5508(u32 arg0) {
    int i;
    Entry *e = &data_021c0e20->t.e[arg0 - 3];

    e->b0 = 0;
    e->b4 = 1;
    switch (arg0) {
        case 3:
            func_020a6150(3, 0);
            break;
        case 4:
            func_020a6150(0, 0);
            func_020ebbc8(arg0, 0, 0, 0, 0);
            break;
        case 5:
            func_020a6150(1, 0);
            func_020ebbc8(arg0, 0, 0, 0, 0);
            break;
        case 6:
            func_020a6150(2, 0);
            func_020ebbc8(arg0, 0, 0, 0, 0);
            break;
        case 7:
            func_020f20d4();
            func_020eaee8(1, 4, 0, 0);
            break;
        case 8:
            for (i = 0x11; i < 0x17; i++) {
                func_020a5f3c(i, 0);
            }
            func_020eaee8(1, 5, 0, 0);
            break;
        case 9:
            func_020eaee8(5, 1, 0, 0);
            break;
        case 12:
        case 13:
        case 14:
            func_020b1f80(0x31);
            func_020b1f80(0x32);
            func_020b1f80(0x33);
            Stop(9);
            Stop(10);
            Stop(11);
            func_020eaee8(0x30, 1, 0, 0);
            break;
        case 15:
            func_020ebbc8(arg0, 0, 0, 0, 0);
            break;
    }
}
