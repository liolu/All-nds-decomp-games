/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef enum {
    SLOT_FIRST
} SlotId;

typedef struct {
    u8 unk_00[0x1F0];
    SlotId index;
    u8 unk_1F4[0x14];
    u8 flags;
} Actor;

typedef struct {
    int unk_00;
    void *unk_04[1];
} Manager;

void func_02079428(void *arg0);
void func_02074c30(Actor *self, int arg1);
extern Manager *data_020be0f8;

static inline void *Manager_GetSlot(Manager *self, SlotId id) {
    return self->unk_04[id];
}

void func_02077e6c(Actor *self, int arg1) {
    self->flags &= ~1;
    func_02079428(Manager_GetSlot(data_020be0f8, self->index));
    func_02074c30(self, arg1);
}
