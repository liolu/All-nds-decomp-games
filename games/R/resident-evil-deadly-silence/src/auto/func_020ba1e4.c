/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211dc48[];
extern u16 data_0211e0c0[];

typedef struct {
    u8 unk_00[0xb0];
    s16 unk_b0;
} Unk1;

typedef struct {
    u8 unk_00[0xd8];
    s16 unk_d8;
} Obj;

typedef struct Work {
    u8 unk_00[9];
    u8 item;
    u8 unk_0a[0x26F];
    u8 flags;
} Work;

typedef struct Entity {
    u8 unk_00[9];
    u8 kind;
    u8 pad_0A[0xCE - 0x40 + 0x4A - 0xA + 0xA];
} Entity;

typedef struct Game {
    u8 unk_00[0xF4D];
    u8 character;
    u8 unk_f4e[0x8A];
} Game;

typedef struct Options {
    u8 unk_00[0x1D4];
    u8 flags;
    u8 unk_1d5[0x27];
    u32 bit_0 : 1;
    u32 hard : 1;
} Options;

extern Work data_0213b890;
extern u8 data_02143cc0[];
extern u8 data_0213ad48[];
extern Options data_0213bb18;
extern u8 data_02144bc0[];
extern u8 data_02144cc0[];
extern u8 data_0213bde0[];
s32 func_02070f28(u8 character);
void func_020ad70c(s16 health);
void func_020b3a00(void *flags, s32 bit);
void func_020b9a58(u8 a);

s32 func_020ba1e4(void) {
    u8 effect = data_0211dc48[data_0213b890.item - 0x41];
    u8 cure   = effect & 0xF0;
    u8 heal   = effect & 0xF;
    s32 amount;
    s32 used;
    u8 message;
    s32 mask;
    u16 rate;
    u32 health;
    s32 old;

    amount = func_02070f28(data_02143cc0[0xF4D]);
    if (data_0213ad48[4] != 0) {
        rate = data_0211e0c0[(u8) ((data_0213bb18.hard == 1) + data_02143cc0[0xF4D] * 2)];
    } else {
        rate = 100;
    }
    switch (heal) {
        case 1:
            amount = amount / 3;
            break;
        case 2:
            amount = amount * 2 / 3;
            break;
        case 3:
            break;
        default:
            amount = 0;
            break;
    }
    health = (u32) (amount * rate) / 100;
    old    = ((Obj *) data_02144bc0)->unk_d8;
    health += old;
    used    = 0;
    message = 0;
    if (health > ((Unk1 *) data_02144cc0)->unk_b0) {
        health = ((Unk1 *) data_02144cc0)->unk_b0;
    }
    if (old != health) {
        func_020ad70c(health);
        message = 1;
        used    = 1;
        data_0213b890.flags |= 0x20;
    }
    if (used && data_0213ad48[4] != 0) {
        data_0213bb18.flags &= ~4;
    }
    switch (cure) {
        case 0x10:
            mask = 0x20;
            break;
        case 0x20:
            mask = 2;
            break;
        default:
            mask = 0;
            break;
    }
    if (data_02144cc0[4] & mask) {
        data_02144cc0[4] &= ~mask;
        if (mask == 0x20) {
            func_020b3a00(data_0213bde0, 0x43);
        }
        used                = 1;
        data_0213b890.flags = data_0213b890.flags | 0x10;
        message             = 2 + message;
    }
    if (used) {
        func_020b9a58(message);
    }
    return used;
}
