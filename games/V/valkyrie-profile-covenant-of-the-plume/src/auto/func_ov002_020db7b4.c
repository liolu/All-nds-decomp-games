/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 unk_00[0x84];
    Vec3 pos; // 0x84
    u8 unk_90[0x10];
    s32 height; // 0xA0
} Node;

typedef struct {
    u8 unk_00[0x20];
    Node *node; // 0x20
    u8 unk_24[0x7D];
    u8 state; // 0xA1
} Actor;

typedef struct {
    u8 unk_00[0x10C];
    Actor *actors[1]; // 0x10C
} Battle;

typedef struct {
    Vec3 line[4]; // 0x00
    u8 id;        // 0x30
    s16 x;        // 0x32
    s16 y;        // 0x34
    u8 unk_36;
    u8 unk_37;
    u8 checkRange; // 0x38
    Actor *actor;  // 0x3C
    void *shot;    // 0x40
    s32 unk_44;
    s32 unk_48;
} Box; // size 0x4C

typedef struct {
    Box attacks[16]; // 0x000
    Box targets[16]; // 0x4C0
} Team; // size 0x980

typedef struct {
    s32 attacks;
    s32 targets;
} Count;

typedef struct {
    u8 unk_0000[0xE28];
    Team teams[2];   // 0x0E28
    Count counts[2]; // 0x2128
} Collision;

s32 func_ov002_020dec5c(const Vec3 *a, const Vec3 *b, const Vec3 *c, const Vec3 *d);
s32 func_ov002_020ce518(void *shot, s32 id);
s32 func_ov002_020dac8c(Collision *self, s32 a, s32 id, s32 *pos, s32 flag, s32 b, s32 c, s32 d);
s32 func_ov002_020da6a0(Collision *self, s32 id, s32 target, s32 *pos);
s32 func_02001108(const Vec3 *v);
extern Battle *data_020bd660;

static inline void Vec3_Set(Vec3 *out, const Vec3 *a) {
    out->x = a->x;
    out->y = a->y;
    out->z = a->z;
}

static inline void Vec3_Sub(Vec3 *out, const Vec3 *a, const Vec3 *b) {
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}

void func_ov002_020db7b4(Collision *self, s32 from, s32 to) {
    s32 attackCount;
    s32 targetCount;
    Box *attack;
    Box *target;
    s32 i;
    s32 j;
    Battle **battle;

    from--;
    to--;
    attackCount = self->counts[from].attacks;
    targetCount = self->counts[to].targets;
    if (attackCount == 0 || targetCount == 0) {
        return;
    }
    attack = self->teams[from].attacks;
    i      = 0;
    if (i < attackCount) {
        battle = &data_020bd660;
        do {
            target = self->teams[to].targets;
            for (j = 0; j < targetCount; j++, target++) {
                s32 hit = func_ov002_020dec5c(&attack->line[0], &attack->line[1], &target->line[0], &target->line[1]);
                if (hit == 0) {
                    hit = func_ov002_020dec5c(&attack->line[0], &attack->line[1], &target->line[2], &target->line[3]);
                }
                if (attack->checkRange == 1 && hit == 1 && attack->actor != 0) {
                    Vec3 pos;
                    Actor *actor = (*battle)->actors[target->id];
                    Vec3_Set(&pos, &actor->node->pos);
                    pos.y += actor->node->height;
                    Vec3_Sub(&pos, &actor->node->pos, &attack->actor->node->pos);
                    hit = (f32) func_02001108(&pos) <= 3252.2241f;
                }
                if (hit == 1) {
                    s32 point[2];
                    point[0] = target->x;
                    point[1] = target->y;
                    if (attack->id >= 0x1D) {
                        s32 ok   = 1;
                        s32 flag = attack->actor != 0 ? 1 : 0;
                        if (attack->shot != 0) {
                            ok   = func_ov002_020ce518(attack->shot, target->id);
                            flag = 1;
                        }
                        if (ok == 1) {
                            func_ov002_020dac8c(self, attack->unk_44, target->id, point, flag, attack->unk_37, attack->unk_36,
                                                attack->unk_48);
                        }
                        if (attack->actor != 0) {
                            attack->actor->state = 2;
                        }
                    } else if (attack->id >= 0x21) {
                        func_ov002_020da6a0(self, attack->id, target->id, point);
                    }
                    break;
                }
            }
            i++;
            attack++;
        } while (i < attackCount);
    }
}
