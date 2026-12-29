/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 v[11];
} Table;

typedef struct {
    u8 unk0_0 : 4;
    u8 unk0_4 : 4;
    u8 unk1;
} Extra;

typedef struct {
    u8 unk_00[0x28C];
    Extra extra[3];
} Work;

extern const Table data_0212e3c4;
typedef struct {
    u8 unk0_0 : 4;
    u8 unk0_4 : 4;
    u8 unk1;
} Slot;

extern u8 data_0213c038[][2];
extern Work data_0213bdcc;

void func_02087614(void) {
    u8 i        = 0;
    Table table = data_0212e3c4;

    u32 id;
    for (; (id = table.v[i]) < 0x17; i++) {
        ((u8(*)[2])(&data_0213c038[0][1]))[id][0] = ((u8(*)[2])(&data_0213c038[0][1]))[id][0] & ~0xF;
    }
    data_0213bdcc.extra[0].unk0_0 = 0;
    data_0213bdcc.extra[1].unk0_0 = 0;
    data_0213bdcc.extra[2].unk0_0 = 0;
}
