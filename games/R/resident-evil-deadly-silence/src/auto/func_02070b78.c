/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 pad0[0x48];
    u32 flags;
} System;

typedef struct {
    u16 frames;
    u8 pad2[0x26A];
    u16 keys[0x1E0];
} Demo;

typedef struct {
    u16 held;
    u16 pressed;
    u16 previous;
} Pad;

typedef struct {
    u8 pad0[0xA8];
    void (*next)(void);
} Global;

typedef struct {
    u8 pad0[0x9F9A];
    u8 mode;
    u8 pad9F9B[9];
    u16 frame;
    u8 pad9FA6[0x982];
    Demo *demo;
    u8 text[4];
} Game;

s32 func_02088648(void);
void func_0206fcf8(s32, s32, s32, s32);
void func_02070ecc(void *, void *);
void func_02073d44(Pad *);
void func_020b7814(void);
void func_020d69c0(void);
extern Game data_02143cc0;
extern Pad data_0213ad30;
extern u16 data_0213ad3c;
extern u8 data_0213ad50[];
extern u8 data_0213ae4c[];
extern Global data_0213b2b4;
extern System data_0213bdcc;

s32 func_02070b78(void) {
    int frame;
    u16 *keys;
    u16 held;

    if (!(data_0213bdcc.flags & 0x10000000)) {
        return 0;
    }
    if (data_02143cc0.mode == 1) {
        if (func_02088648() != 0) {
            return 0;
        }
    } else {
        if (!(data_0213ad3c & 0x50) && data_0213ae4c[2] == 0) {
            if (data_02143cc0.frame < 0x1E0) {
                keys                  = data_02143cc0.demo->keys;
                frame                 = data_02143cc0.frame++;
                held                  = keys[frame];
                data_0213ad30.held    = held;
                data_0213ad30.pressed = held & ~data_0213ad30.previous;
                func_02073d44(&data_0213ad30);
                return 0;
            }
        }
        func_0206fcf8(4, 1, 1, 0x100);
    }
    func_02070ecc(data_02143cc0.text, data_0213ad50);
    func_020b7814();
    data_0213b2b4.next = func_020d69c0;
    return 1;
}
