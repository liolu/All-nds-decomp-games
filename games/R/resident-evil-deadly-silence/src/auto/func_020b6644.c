/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_021232b0[][32][4];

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
    u8 unk_00[0x1FC];
    u32 unk_1fc_0 : 2;
    u32 unk_1fc_2 : 2;
} Settings;

extern u8 data_0213ad48[];
extern u8 data_0213ad98[];
extern Settings data_0213bb18;

extern u8 data_0213bf4a[][0x20];

void func_020b64d0(void);
void func_020b6738(u8);
void func_020b6608(u8, s32);

static inline u8 GetStage(void) {
    u8 stage;

    if (data_0213ad48[4] == 0) {
        stage = data_0213ad98[0];
    } else {
        stage = data_0213bb18.unk_1fc_2;
        if (stage != 0) {
            stage += 2;
        }
    }
    return stage;
}

void func_020b6644(void) {
    u8 stage = GetStage();
    u8 id;

    data_0213af7c.unk_1d = data_0213bf4a[stage][data_0213ad98[1]];
    id                   = data_0213af7c.unk_1d;
    if (id == 0xFF) {
        func_020b64d0();
        data_0213af7c.unk_1e = 0xFF;
    } else {
        func_020b6738(data_021232b0[stage][data_0213ad98[1]][id & 3]);
        switch (id >> 6) {
            case 0:
                func_020b6608(id, 0);
                func_020b6608(id, 1);
                func_020b6608(id, 2);
                break;
            case 1:
                func_020b64d0();
                break;
        }
        data_0213af7c.unk_1e = id;
    }
}
