/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02123120[][3];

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

void func_020b6738(u8 index) {
    u8 *row;
    u32 i;

    if (index == 0xFF) {
        index = 0x39;
    }
    row = data_02123120[index];
    for (i = 0; i < 3; i++) {
        data_0213af7c.entries[i].id = row[i];
    }
}
