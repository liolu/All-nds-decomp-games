/* compiler: 2.0/sp1p5 */
#include "m2c.h"

/* unit slot, 0x34 bytes, 0x58 of them */
typedef struct {
    u32 used : 1;
    u32 unk_0_1 : 1;
    u32 charNo : 9;
    u32 unk_0_11 : 8;
    u32 unk_0_19 : 12;
    u32 unk_0_31 : 1;
    u32 kuni : 4;
    u32 unk_4_4 : 2;
    u32 size : 2;
    u32 unk_4_8 : 8;
    u32 unk_4_16 : 16;
    u32 unk_8_0 : 4;
    u32 hp : 9;
    u32 unk_8_13 : 19;
    u8 pos[3];
    u8 unk_F;
    u16 unk_10;
    u16 unk_12;
    u16 unk_14[2];
    u8 unk_18[0x1c];
} Unit;

/* unit parameters by character number, 0x20 bytes */
typedef struct {
    u8 unk_0[8];
    u32 unk_8_0 : 1;
    u32 hp : 9;
    u32 unk_8_10 : 14;
    u32 unk_8_24 : 8;
    u16 unk_C;
    u16 unk_E;
    u16 unk_10[2];
    u8 unk_14[0xc];
} UnitParam;

/* one side of the battle, 0x2d0 bytes */
typedef struct {
    u8 unk_0[0x264];
    u16 units[0x25];
    u16 ship;
    u8 unk_2B0[0x20];
} Kuni;

typedef struct {
    s32 unk_0;
    UnitParam *params;
    u8 unk_8[0x18];
    u32 charMax;
    Unit *units;
    Kuni *kuni;
} Game;

/* placement file: a header, then one entry per unit */
typedef struct {
    u32 kuni : 4;
    u32 charNo : 9;
    u32 type : 3;
    u32 unk_0_16 : 16;
    u8 pos[4];
} Entry;

typedef struct {
    s32 unk_0;
    s32 count;
    Entry entries[1];
} PlaceFile;

extern Game *data_02038538;

PlaceFile *File_LoadSkanaEntry(s32, s32 *, s32 *);
s32 Units_FindFreeSlot(void);
void MIi_CpuClear16(u32, void *, u32);
void OS_FreeToHeap(s32, s32, void *);

void Scenario_PlaceInitialUnits(s32 arg0, s32 onlyPlayer) {
    s32 path[4];
    s32 rest;
    PlaceFile *file;
    Entry *e;
    s32 i;
    Kuni *kuni;
    Unit *unit;
    s32 no;

    path[0] = 5;
    path[1] = 4;
    path[2] = 0;
    file    = File_LoadSkanaEntry(3, path, &rest);
    if (rest == 0) {
        return;
    }
    e = file->entries;
    for (rest = file->count; rest != 0; rest--) {
        if (onlyPlayer == 0 || e->kuni == 0) {
            switch (e->type) {
                case 1:
                    kuni = &data_02038538->kuni[e->kuni];
                    for (i = 0; i < 0x25; i++) {
                        if (kuni->units[i] == 0xffff) {
                            break;
                        }
                    }
                    no = Units_FindFreeSlot();
                    if (no != 0xffff && i != 0x25) {
                        kuni->units[i] = no;
                        unit           = &data_02038538->units[no];
                        MIi_CpuClear16(0, unit, sizeof(Unit));
                        unit->used     = 1;
                        unit->charNo   = e->charNo;
                        unit->unk_0_19 = 0;
                        if (e->charNo < data_02038538->charMax || e->charNo == 0x3c) {
                            unit->size = 0;
                        } else {
                            unit->size = 1;
                        }
                        unit->kuni    = e->kuni;
                        unit->unk_10  = data_02038538->params[e->charNo].unk_C;
                        unit->hp      = data_02038538->params[e->charNo].hp;
                        unit->unk_4_8 = data_02038538->params[e->charNo].unk_8_24;
                        for (i = 0; i < 3; i++) {
                            unit->pos[i] = e->pos[i];
                        }
                        unit->unk_12 = unit->unk_10;
                        for (i = 0; i < 2; i++) {
                            unit->unk_14[i] = data_02038538->params[e->charNo].unk_10[i];
                        }
                    }
                    break;
                case 0:
                default:
                    kuni = &data_02038538->kuni[e->kuni];
                    if (kuni->ship == 0xffff) {
                        no = Units_FindFreeSlot();
                        if (no != 0xffff) {
                            kuni->ship = no;
                            unit       = &data_02038538->units[no];
                            MIi_CpuClear16(0, unit, sizeof(Unit));
                            unit->used     = 1;
                            unit->unk_0_31 = 1;
                            unit->charNo   = e->charNo;
                            unit->size     = 1;
                            unit->unk_0_19 = 0;
                            unit->kuni     = e->kuni;
                            unit->unk_10   = data_02038538->params[e->charNo].unk_C;
                            unit->unk_4_8  = data_02038538->params[e->charNo].unk_8_24;
                            unit->hp       = data_02038538->params[e->charNo].hp;
                            for (i = 0; i < 3; i++) {
                                unit->pos[i] = e->pos[i];
                            }
                            unit->unk_12 = unit->unk_10;
                            for (i = 0; i < 2; i++) {
                                unit->unk_14[i] = data_02038538->params[e->charNo].unk_10[i];
                            }
                        }
                    }
                    break;
            }
        }
        e++;
    }
    if (file != NULL) {
        OS_FreeToHeap(0, -1, file);
    }
}
