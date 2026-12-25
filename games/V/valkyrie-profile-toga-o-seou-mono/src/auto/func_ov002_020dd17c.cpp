/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Object {
    virtual void slot_00();
    virtual void slot_04();
    virtual void slot_08();
    virtual void slot_0C();
    virtual void slot_10();
    virtual void slot_14();
    virtual void slot_18();
    virtual void slot_1C();
    virtual void slot_20();
    virtual void slot_24();
    virtual void slot_28();
    virtual void slot_2C();
    virtual void slot_30();
    virtual void slot_34();
    virtual void slot_38();
    virtual void slot_3C();
    virtual void slot_40();
    virtual void play(int arg1, u16 id, int arg3);
};

typedef struct {
    int unk_00[0x10];
    int unk_40;
    int unk_44;
    int unk_48[4];
    int unk_58;
    int unk_5C[10];
    int x;
    int y;
    int z;
    int unk_90[5];
    int direction;
} Model;

typedef struct {
    int unk_00[6];
    int side;
    int unk_1C;
    Model *model;
} Unit;

typedef struct {
    int unk_00[10];
    void *unk_28;
    int unk_2C[7];
    void *unk_48;
    int unk_4C[2];
    void *unk_54;
    int unk_58[0x2E];
    Unit *units[24];
} Battle;

typedef struct {
    int unk_00[0x298];
    Battle *battle;
} Game;

typedef struct {
    int unk_00[12];
    Object *unk_30;
    int unk_34[2];
    u8 unk_3C;
    u8 unk_3D[0x53];
    u8 timer;
    u8 unk_91;
    u8 target;
    u8 unk_93;
    int unk_94;
    Unit *unit;
    u8 kind;
    u8 index;
    u8 step;
    u8 owner;
    u8 unk_A0;
    u8 unk_A1;
} Hit;

struct Spawner {
    virtual void slot_00();
    virtual void slot_04();
    virtual void slot_08();
    virtual void slot_0C();
    virtual void slot_10();
    virtual void slot_14();
    virtual void slot_18();
    virtual void destroy(int arg1);

    int unk_04[4];
    u8 unk_14;
    u8 timer;
    u8 index;
    u8 target;
    u8 single;
    u8 count;
    u8 kind;
    u8 unk_1B;
    u8 unk_1C;
    u8 owner;
    u8 unk_1E;
};

extern "C" {
extern Game data_020bcc00;
extern u16 data_020b8258;

extern Battle *data_020bd660;
extern const u16 data_ov002_020f0770[];
extern const u8 data_ov002_020f1764[][6];
int func_ov002_020dbc74(u8 kind);
void func_ov002_020ce85c(Hit *self, int effect, int arg2, int arg3, int arg4);
void func_ov002_020cedc0(Hit *self, int x, int y, int z);

void func_ov002_020dd17c(Hit *self, u8 slot, u8 kind, int arg3, u8 owner, u8 target) {
    Battle *const *battle;
    int i;

    self->unk_91 = slot;
    self->target = target;
    self->owner  = owner;
    self->kind   = kind;
    func_ov002_020ce85c(self, func_ov002_020dbc74(kind & 0xFF), 1, 0, 1);
    battle     = &data_020bd660;
    self->unit = (*battle)->units[owner - 1];
    if (self->unit != NULL) {
        Model *model = self->unit->model;

        func_ov002_020cedc0(self, model->x, 0xA00, model->z);
    } else {
        func_ov002_020cedc0(self, 0x1000, 0xA00, -0x1000);
    }
    if (kind == 14) {
        self->unk_30->play(0, data_ov002_020f0770[(*battle)->units[target - 1]->model->direction], 0);
    }
    for (i = 0; i < 6; i++) {
        if (self->kind == data_ov002_020f1764[i][0]) {
            break;
        }
    }
    if (i == 6) {
        i = 0;
    }
    self->index = i;
    self->step  = 1;
}
}
