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

void func_020b6530(s32 index) {
    if (!(data_0213bdcc.unk_48 & 0x10000000)) {
        data_0213af7c.entries[index].enabled = 1;
        data_0213af7c.unk_1e |= 1 << (index + 3);
    }
}
