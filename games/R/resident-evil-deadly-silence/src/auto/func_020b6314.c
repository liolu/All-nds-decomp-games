/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 state;
    u8 index;
    u8 volume;
    u8 room;
    u16 current;
    u16 next;
} Channel;

typedef struct {
    u8 enabled;
    u8 unk_01;
    u8 unk_02;
    u8 id;
} Entry;

typedef struct {
    Channel channels[2];
    Entry entries[3];
    u8 unk_1c;
    u8 unk_1d;
    u16 unk_1e;
    u8 mode;
    u8 unk_21;
    u8 unk_22;
    u8 unk_23;
    u8 unk_24;
    u8 unk_25;
    u8 unk_26;
    u8 unk_27;
    u16 unk_28;
} Bgm;

extern Bgm data_0213af7c;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Pad;

extern Pad data_0213bdcc;
extern u16 data_0213ad98;
extern u32 data_0213be20[];

s32 func_02088648(void);
s32 func_020b39e4(u32 *, u8);
void func_020b5fe4(Channel *, s32, u16);

static inline s32 GetChannel(u32 id) {
    return id < 0x4C ? 2 : 3;
}

void func_020b6314(void) {
    u16 music   = 0;
    u16 ambient = 0;
    u32 i;
    u32 id;

    if (data_0213af7c.mode == 2) {
        if (data_0213af7c.unk_22 != data_0213af7c.unk_23) {
            data_0213af7c.unk_22 = data_0213af7c.unk_23;
        }
        music = data_0213af7c.unk_22;
    } else if (data_0213af7c.mode == 1 || data_0213af7c.mode == 3) {
        music = data_0213af7c.unk_28;
        if (data_0213af7c.unk_26 != 0) {
            music = data_0213af7c.unk_26;
        } else if (data_0213af7c.unk_27 != 0) {
            music = data_0213af7c.unk_27;
        }
        for (i = 0; i < 3; i++) {
            if (data_0213af7c.entries[i].enabled != 0) {
                id = data_0213af7c.entries[i].id;
                if (GetChannel(id) != 2) {
                    ambient = id;
                }
            }
        }
    } else if (func_02088648() != 0) {
        if (data_0213ad98 == 0xC03) {
            music = 0x46;
        } else {
            music = 0x4B;
        }
    } else {
        for (i = 0; i < 3; i++) {
            if (data_0213af7c.entries[i].enabled != 0) {
                id = data_0213af7c.entries[i].id;
                if (GetChannel(id) == 2) {
                    music = id;
                } else {
                    ambient = id;
                }
            }
        }
        if (data_0213bdcc.unk_48 & 0x20000) {
            if (func_020b39e4(data_0213be20, 0xB) != 0) {
                music = 0x35;
            }
            if (music == 0x2A && data_0213ad98 != 0xD01) {
                music = 0x48;
            }
        }
    }
    func_020b5fe4(&data_0213af7c.channels[0], 2, music);
    func_020b5fe4(&data_0213af7c.channels[1], 3, ambient);
}
