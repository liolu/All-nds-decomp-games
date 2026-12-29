/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 *unk_00;
    u8 *unk_04;
    u8 unk_08[0x24];
} Section;

typedef struct {
    u8 unk_00;
    u8 count;
    u8 unk_02[0x46];
    u8 *offsets[4];
    s32 unk_58;
    s32 unk_5c;
    s32 *unk_60;
    s32 unk_64;
    Section sections[1];
} Room;

typedef struct {
    u8 unk_00[0x7AC];
    Room *room;
} Work;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x48];
    s32 *unk_54;
} Status;

extern Work data_0214bcc0;
extern u8 data_0213ad28[];
extern Status data_0213daa8;

void func_02070438(Room *);
void func_020aea18(u8 *);
Room *func_02077504(s32, u8 *);

void func_020aeee4(void) {
    u8 **item;
    s32 count;
    Section *section;

    if (data_0214bcc0.room != 0) {
        func_02070438(data_0214bcc0.room);
    }
    func_020aea18(data_0213ad28);
    data_0214bcc0.room = func_02077504(2, data_0213ad28);
    section            = data_0214bcc0.room->sections;
    for (count = data_0214bcc0.room->count; count != 0; count--) {
        section->unk_00 = (u8 *) data_0214bcc0.room + (s32) section->unk_00;
        section->unk_04 = (u8 *) data_0214bcc0.room + (s32) section->unk_04;
        section++;
    }
    for (item = data_0214bcc0.room->offsets; item < (u8 **) data_0214bcc0.room->sections; item++) {
        *item = (u8 *) data_0214bcc0.room + (s32) *item;
    }
    data_0213daa8.unk_04 = data_0214bcc0.room->unk_58;
    data_0213daa8.unk_08 = data_0214bcc0.room->unk_5c;
    data_0213daa8.unk_54 = data_0214bcc0.room->unk_60;
    for (item = (u8 **) data_0213daa8.unk_54; *item != 0;) {
        *item++ += (s32) data_0213daa8.unk_54;
    }
}
