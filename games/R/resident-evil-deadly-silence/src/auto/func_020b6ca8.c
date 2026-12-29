/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02123938[][0x20];

typedef struct {
    u8 unk_00[0x1FC];
    u32 unk_1fc_0 : 2;
    u32 unk_1fc_2 : 2;
} Settings;

extern u8 data_0213ad48[];
extern u8 data_0213ad98[];
extern Settings data_0213bb18;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Pad;

extern Pad data_0213bdcc;

s32 func_02088648(void);
u16 func_02018a98(s32, s32);
s32 func_020b6b5c(void);

static inline u8 GetStage(void) {
    u8 stage;

    if (data_0213ad48[4] == 0) {
        stage = data_0213ad98[0];
    } else {
        stage = data_0213bb18.unk_1fc_2 + 7;
    }
    return stage;
}

void func_020b6ca8(s32 a, s32 b, u16 *out) {
    u16 id;

    if (func_02088648() != 0) {
        id = 0x4A;
    } else if ((data_0213bdcc.unk_48 & 0x20000) || data_0213ad48[4] != 0) {
        id = func_02018a98(a, b);
    } else {
        id = data_02123938[GetStage()][data_0213ad98[1]];
    }
    out[1] = id;
    out[0] = func_020b6b5c() ? 0x49 : 0x48;
}
