/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u16 data_02122380[];
extern u16 data_021223b0[];

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Pad;

typedef struct {
    u8 unk_00[0x1FC];
    u32 unk_1fc_0 : 1;
    u32 unk_1fc_1 : 1;
} Settings;

extern Pad data_0213bdcc;
extern u8 data_0213ad48[];
extern u8 data_0213ad98[];
extern u8 data_0213ad28[];
extern Settings data_0213bb18;
extern u8 data_02143cc0[];

s32 func_02087dac(s32 *, s32 *);
s32 func_02088838(void);
void func_02088804(u8, u8, u8);

void func_020aea18(void) {
    s32 stage = -1;
    s32 room  = -1;
    u32 i;
    u16 id;
    u32 j;

    data_0213ad28[0] = data_0213ad98[0] + 1;
    data_0213ad28[1] = data_0213ad98[1];
    if (func_02087dac(&stage, &room) != 0 && func_02088838() != 0) {
        data_0213ad28[0] = 0xF;
        data_0213ad28[1] = stage;
        data_0213ad28[2] = room;
        func_02088804(data_0213ad28[0], data_0213ad28[1], data_0213ad28[2]);
        return;
    }
    if (data_0213bdcc.unk_48 & 0x20000) {
        for (i = 0; i < 9; i++) {
            if (*(u16 *) data_0213ad98 == data_02122380[i]) {
                data_0213ad28[0] += 7;
                break;
            }
        }
    }
    data_0213ad28[2] = 0;
    id               = *(u16 *) data_0213ad98;
    for (j = 0; j < 0x38; j++) {
        if (id == data_021223b0[j]) {
            return;
        }
    }
    if (data_0213ad48[4] != 0) {
        data_0213ad28[2] = data_0213bb18.unk_1fc_1 == 1 ? 1 : 0;
    } else {
        data_0213ad28[2] = data_02143cc0[0xF4D] == 1 ? 1 : 0;
    }
}
