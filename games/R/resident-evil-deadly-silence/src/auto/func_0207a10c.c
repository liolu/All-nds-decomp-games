/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 unk0;
    s32 active;
    u8 unk_08[0x70];
} Entity;

typedef struct {
    u8 unk_00[2];
    u8 active;
    u8 unk_03[5];
} Slot;

typedef struct {
    u8 unk0;
    u8 active;
    u8 unk_02[0x12];
} Item;

extern Slot data_0214033c[48];
extern Slot data_021404bc[48];
extern Entity data_0214063c[48];
extern Item data_0213b610[32];
extern Item data_0213c58c[64];
extern Item data_0213c08c[64];
void func_0209fe80(void);
void func_02076e50(Entity **);
void func_0207729c(Slot **);
void func_0207718c(Slot **);
void func_02076de0(u8 *);
void func_02076bb4(u8 *);
void func_020769b0(u8 *);

void func_0207a10c(void) {
    union {
        Entity *entity;
        Slot *slot;
    } ref;
    u8 id;
    u32 i;
    Entity *entity;
    Entity *entityEnd;
    Slot *slot;
    Slot *slotEnd;

    func_0209fe80();
    for (entityEnd = &data_0214063c[48], entity = data_0214063c; entity < entityEnd; entity++) {
        if (entity->active != 0) {
            ref.entity = entity;
            func_02076e50(&ref.entity);
        }
    }
    slotEnd = data_021404bc;
    for (slot = data_0214033c; slot < slotEnd; slot++) {
        if (slot->active != 0) {
            slot->active = 1;
            ref.slot     = slot;
            func_0207729c(&ref.slot);
        }
    }
    slotEnd = (Slot *) data_0214063c;
    for (slot = data_021404bc; slot < slotEnd; slot++) {
        if (slot->active != 0) {
            slot->active = 1;
            ref.slot     = slot;
            func_0207718c(&ref.slot);
        }
    }
    for (i = 1; i < 32; i++) {
        data_0213b610[i].active = data_0213b610[i].unk0 & 1;
        id                      = i;
        func_02076de0(&id);
    }
    for (i = 1; i < 64; i++) {
        if (data_0213c58c[i].active != 0) {
            data_0213c58c[i].active = 1;
            id                      = i;
            func_02076bb4(&id);
        }
        if (data_0213c08c[i].active != 0) {
            data_0213c08c[i].active = 1;
            id                      = i;
            func_020769b0(&id);
        }
    }
}
