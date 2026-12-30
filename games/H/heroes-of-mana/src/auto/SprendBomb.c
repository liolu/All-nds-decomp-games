/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} VecFx32;
typedef struct {
    u32 : 7;
    u32 cellCount : 4;
    u32 : 21;
    u32 unk_4;
    u32 : 25;
    u32 hitMarkType : 7;
} BombAttack;

typedef struct {
    s32 unk_0;
    u8 unk_4[2];
    u16 attackId;
} BombInfo;
typedef struct {
    Unit *unit;
    u8 unk_4[4];
    BombInfo *info;
} BombWork;

typedef struct {
    s8 x;
    s8 z;
} CellOffset;

extern CellOffset sBombSpreadTable[];

void *SetOneHitMarkWork(s32, VecFx32 *, s32);
void SetDamageAiteInGrid(s32, u16, s32, s32, s32, s32);

void SprendBomb(BombWork *work) {
    s32 count;
    s32 i;
    CellOffset *offset;
    BombAttack *attack;
    Unit *unit;
    VecFx32 position;

    offset = sBombSpreadTable;
    attack = (BombAttack *) (((u8 *) gGameData->attackParams) + 8 + work->info->attackId * 0x14);
    count  = attack->cellCount;
    if (count == 0) {
        count++;
    }
    count = count * 4;
    unit  = work->unit;
    i     = 0;
    if (count > 0) {
        do {
            if (offset->x != 0x7f) {
                position.x = unit->posX + (offset->x << 14);
                position.y = unit->posY;
                position.z = unit->posZ + (offset->z << 14);
                *(s16 *) ((u8 *) SetOneHitMarkWork((((BombAttack *) attack)->hitMarkType - 1) * 2, &position, -1) + 0x2c) =
                    (i >> 2) * 15;
                SetDamageAiteInGrid(work->info->unk_0, work->info->attackId, position.x, position.y, position.z,
                                    M2C_FIELD(unit, u16 *, 0xA));
            }
            i++;
            offset++;
        } while (i < count);
    }
}
