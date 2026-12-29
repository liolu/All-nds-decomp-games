/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 data[0x58];
} Bone;
typedef struct {
    u8 count;
    u8 first;
} Slot;
typedef struct {
    u8 unk_00[0x14];
    Slot *slot;
    u8 unk_18[8];
    s32 flags;
    u8 unk_24[0x30];
    Bone *bones;
    s32 f58;
    u8 unk_5c[0x1C];
} Model;
typedef struct {
    Bone *current;
    Bone *previous;
    s32 f8;
    u8 capacity;
    u8 unk_0d[3];
    Slot slots[32];
    s32 used;
} Pool;

void func_021060b8(void *, void *, u32);
extern Pool data_021402e8;
extern Model data_0214063c[];
extern Model data_02141cbc[];

void func_0209ffcc(Model *self) {
    Model *end;
    u32 count;
    u32 first;
    u32 i;
    u32 size;

    if (self->slot != 0) {
        count             = self->slot->count;
        self->slot->count = 0;
        first             = self->slot->first;
        self->slot->first = 0;
        self->slot        = 0;
        if (self->f58 == 0) {
            self->flags &= ~1;
        }
        self->bones = 0;
        if (data_021402e8.used != first + count) {
            for (i = 0; i < 32; i++) {
                if (data_021402e8.slots[i].count != 0 && first < data_021402e8.slots[i].first) {
                    data_021402e8.slots[i].first -= count;
                }
            }

            count += first;
            size = (data_021402e8.capacity - count) * sizeof(Bone);
            func_021060b8(&data_021402e8.current[count], &data_021402e8.current[first], size);
            func_021060b8(&data_021402e8.previous[count], &data_021402e8.previous[first], size);
            count -= first;
        }

        data_021402e8.used -= count;
        end  = data_02141cbc;
        self = data_0214063c;
        for (; self < end; self++) {
            if (self->slot != 0) {
                self->bones = &data_021402e8.current[self->slot->first];
            }
        }
    }
}
