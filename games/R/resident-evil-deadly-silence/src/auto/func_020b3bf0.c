/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u16 data_0213ad24;

typedef struct {
    u8 zone_count;
} Room;

typedef struct {
    u8 enabled;
    u8 group;
    u8 unk_02[0x36];
} Zone;

typedef struct {
    u8 unk_00[0xA8];
    Zone zones[1];
    u8 pad_e0[0x86CC];
    Room *room;
} Game;

extern Game data_02143cc0;

void func_020b3bf0(void) {
    u32 j;
    u32 i;
    u16 bits;

    bits = data_0213ad24;
    for (i = 0; i < 16; i++, bits >>= 1) {
        if (bits & 1) {
            for (j = 0; j < data_02143cc0.room->zone_count; j++) {
                if (i == data_02143cc0.zones[j].group) {
                    data_02143cc0.zones[j].enabled = 0;
                }
            }
        }
    }
    data_0213ad24 = 0;
}
