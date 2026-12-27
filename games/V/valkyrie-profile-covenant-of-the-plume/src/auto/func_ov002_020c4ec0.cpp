/* compiler: 2.0/sp2p2 */
/* thunkobj: keep func_ov002_020c4ec0 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 x;
    s32 z;
} Step;

typedef struct {
    u8 unk_00[0x84];
    Vec3 pos;
    u8 unk_90[0x14];
    s32 direction;
} Model;

typedef struct {
    u8 unk_00[0x74];
    u16 job;
    u8 unk_76[0x89];
    u8 unk_FF[0x13];
    u8 team;
} Stat;

typedef struct {
    u8 unk_00[0x20];
    Model *model;
    u8 unk_24[0xA8];
    Stat *stat;
    u8 unk_D0[0x10];
    Vec3 pos;
    u8 unk_EC[0x24];
    s32 direction;
    u8 unk_114[6];
    u8 unk_11A;
    u8 unk_11B[0x4D];
    s32 unk_168;
    u8 unk_16C[0xE];
    u8 placed;
    u8 side;
    u8 unk_17C[0x30];
    u16 job;
    u8 unk_1AE[0xE];
    void *entry;
} Unit;

typedef struct {
    u8 unk_00[9];
    s8 x;
    s8 z;
    u8 unk_0B;
    u8 direction;
    u8 unk_0D;
    u8 placed;
} Entry;

typedef struct {
    u8 unk_00[4];
    u8 id;
    u8 unk_05[0xB];
    Unit *unit;
    Entry *entry;
    Vec3 pos;
    Vec3 modelPos;
    s32 facing;
    s32 direction;
    u16 unk_38;
    u16 unk_3A;
    u8 unk_3C[8];
    s8 x;
    s8 z;
    u8 unk_46[2];
    u8 levels[5];
    u8 bonus[5];
    u8 unk_52[0x2E];
} Slot;

typedef struct {
    u8 unk_00[0x1A];
    u16 angle;
} Camera;

typedef struct {
    u8 unk_00[0x28];
    void *table;
    Camera *camera;
    u8 unk_30[0x74];
    s32 mode;
    s32 unk_A8;
    s32 unk_AC;
    u16 unk_B0;
    u16 stage;
    u8 unk_B4[8];
    u8 levelCount;
    u8 unk_BD[0x1B0];
    u8 countA;
    u8 countB;
    u8 unk_26F[0x25];
    Slot slotsA[5];
    Slot slotsB[12];
} Battle;

typedef enum {
    LEFT,
    RIGHT
} Side;

extern "C" {
extern Battle *data_020bd660;
extern const Step data_ov002_020f05b8[];
extern const Step data_ov002_020f09a4[][4];
extern const Vec3 data_ov002_020f3620;
extern const Vec3 data_ov002_020f362c;

void func_ov002_020cff34(Unit *unit, s32 id);
s32 func_ov002_020d9df0(void *table, s32 job, u8 slot);
s32 func_ov002_020d9e50(void *table, s32 job, u8 slot);

static inline s32 Battle_IsReplay(Battle *self) {
    s32 result = 0;

    if (self->mode == 2 || self->mode == 4) {
        result = 1;
    }
    return result;
}

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline Battle **Battle_GetInstance(void) {
    Battle **battle = &data_020bd660;
    return battle;
}

static inline s32 Slot_GetDirection(const Slot *slot) {
    return slot->direction;
}

void func_ov002_020c4ec0(Battle *self, s32 side) {
    s32 count;
    s32 facing;
    Slot *slots;
    int i;

    if (side == 1) {
        slots = self->slotsA;
        count = self->countA;
    } else {
        count = self->countB;
        slots = self->slotsB;
    }
    if (self->unk_A8 == 2 || self->unk_A8 == 4) {
        if (side == 1) {
            facing = 0;
        } else {
            facing = 1;
        }
    } else {
        facing = side;
    }
    Battle **mgr;
    i = 0;
    if (i < count) {
        mgr = Battle_GetInstance();
        do {
            Unit *unit   = slots[i].unit;
            Entry *entry = slots[i].entry;
            s32 y;

            if (unit == 0) {
                continue;
            }
            unit->side  = side;
            unit->entry = entry;
            if (side == 1) {
                if (self->stage == 0x30F && unit->job == 0x84) {
                    slots[i].direction = 2;
                }
                unit->direction = slots[i].direction;
                unit->unk_11A   = slots[i].unk_3A;
            }
            {
                int j = 0;

                if (side == 1) {
                    s32 job;
                    Stat *stat;
                    int k = i;
                    stat  = unit->stat;
                    job   = stat->job;

                    for (; j < self->levelCount; j++) {
                        if (stat->team == 2) {
                            self->slotsA[k].levels[j] = func_ov002_020d9df0((*mgr)->table, job, j);
                            self->slotsA[k].bonus[j]  = func_ov002_020d9e50((*mgr)->table, job, j);
                        } else {
                            self->slotsA[k].levels[j] = stat->unk_FF[j];
                        }
                    }
                } else {
                    s32 job;
                    Stat *stat;
                    int k = i;
                    stat  = unit->stat;
                    job   = stat->job;

                    for (; j < self->levelCount; j++) {
                        if (stat->team == 2) {
                            self->slotsB[k].levels[j] = func_ov002_020d9df0((*mgr)->table, job, j);
                            self->slotsB[k].bonus[j]  = func_ov002_020d9e50((*mgr)->table, job, j);
                        } else {
                            self->slotsB[k].levels[j] = stat->unk_FF[j];
                        }
                    }
                }
            }
            y = 0xA00;
            if (Battle_IsReplay(*mgr) == 1) {
                s32 x;
                s32 z;
                s8 cx = entry->x;
                s8 cz = entry->z;

                x = (cx * 5 << 10) + 0x1400;
                z = cz * 0x1400 - 0xC00;

                if (self->stage == 0x30F) {
                    if (side == 0) {
                        if (cx >= 1) {
                            x = x + 8192.0f;
                        } else if (cx <= -1) {
                            x = x + -8192.0f;
                        }
                        if (cz >= 1) {
                            z = z + 8192.0f;
                        } else if (cz <= -1) {
                            z = z + -8192.0f;
                        }
                    }
                    if (unit->job == 0x84) {
                        const Vec3 *pos = slots[i].direction == 2 ? &data_ov002_020f3620 : &data_ov002_020f362c;

                        x = pos->x;
                        z = pos->z;
                        y = 0xA00;
                    }
                }
                Vec3_Set(&unit->model->pos, x, y, z);
                Vec3_Set(&unit->pos, x, y, z);
            } else if (entry->placed == 0) {
                s8 cx;
                s8 cz;
                s32 x;
                s32 z;
                s32 pos0[1];

                if (self->unk_AC == 0) {
                    u8 dir = slots[i].direction;

                    cx      = slots[i].x;
                    cz      = slots[i].z;
                    x       = cx * data_ov002_020f05b8[dir].x;
                    z       = cz * data_ov002_020f05b8[dir].z;
                    pos0[0] = cx;
                } else {
                    cx      = slots[i].x;
                    cz      = slots[i].z;
                    x       = cx * 0xC00;
                    z       = cz * 0xC00;
                    pos0[0] = cx;
                }
                {
                    if (facing == 1) {
                        s32 dir = Slot_GetDirection(&slots[i]);

                        if (dir == 4 || dir == 2) {
                            if ((f32) (x >= 0 ? x : -x) < 11264.0f) {
                                if (cx < 0) {
                                    cx = -cx;
                                }
                                if (cx > 3) {
                                    cx = 3;
                                }
                                x = data_ov002_020f09a4[(u32) (slots[i].direction - 1)][(u8) (cx - 1)].x;
                                z = cz * 0x1400;
                            }
                        }
                        if (dir == 1 || dir == 3) {
                            if ((f32) (z >= 0 ? z : -z) < 11264.0f) {
                                if (cz < 0) {
                                    cz = -cz;
                                }
                                if (cz > 3) {
                                    cz = 3;
                                }
                                x = pos0[0] * 0x1400;
                                z = data_ov002_020f09a4[(u32) (slots[i].direction - 1)][(u8) (cz - 1)].z;
                            }
                        }
                    }
                }
                if (unit->job == 0x84) {
                    const Vec3 *pos;

                    if (slots[i].facing == 0) {
                        pos = entry->direction == 2 ? &data_ov002_020f3620 : &data_ov002_020f362c;
                    } else {
                        pos = slots[i].facing == 2 ? &data_ov002_020f3620 : &data_ov002_020f362c;
                    }
                    x = pos->x;
                    z = pos->z;
                    y = 0xA00;
                }
                Vec3_Set(&unit->model->pos, x + 0x1400, y, z - 0xC00);
                Vec3_Set(&unit->pos, x + 0x1400, y, z - 0xC00);
            } else {
                Vec3_Set(&unit->model->pos, slots[i].modelPos.x, slots[i].modelPos.y, slots[i].modelPos.z);
                Vec3_Set(&unit->pos, slots[i].pos.x, slots[i].pos.y, slots[i].pos.z);
                unit->placed = 1;
            }
            if (unit->job == 0x84) {
                if (slots[i].facing == 0) {
                    if (entry->direction == 2) {
                        self->camera->angle = 0xC000;
                    }
                } else if (slots[i].facing == 2) {
                    self->camera->angle = 0xC000;
                }
            }
            if (side == 1) {
                if (unit->job == 0x84) {
                    unit->model->direction = slots[i].facing;
                } else {
                    func_ov002_020cff34(unit, self->slotsB[0].id);
                    slots[i].facing = unit->model->direction;
                }
            } else if (facing == 1) {
                func_ov002_020cff34(unit, self->slotsA[0].id);
                unit->model->direction = slots[i].facing = entry->direction;
            } else {
                unit->model->direction = slots[i].facing = entry->direction;
            }
            unit->unk_168 = slots[i].facing;
        } while (++i < count);
    }
}
}
