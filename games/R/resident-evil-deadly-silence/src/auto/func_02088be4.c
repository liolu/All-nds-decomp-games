/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 unk0;
    u8 unk4;
    u8 pad5[0x0B];
    u8 unk10[0x810];
    u8 unk820;
} Window;

typedef struct {
    u8 unk_00[9];
    u8 type;
    u8 unk_0a[0x7A];
    s32 unk84;
    u8 unk_88[0xC];
    s16 unk94;
    u8 unk_96[0xD6];
    s16 unk16C;
    u8 unk_16e[0xA];
    u8 unk178;
    u8 unk_179[0x34F];
    u8 unk4C8[4];
    u8 unk4CC;
    u8 unk_4cd[0xE6];
    u8 unk5B3;
    u8 unk_5b4[0x1EC4];
    u8 unk2478;
    u8 unk2479;
    u8 unk_247a[6];
    u8 unk2480[0x18];
    u8 unk2498[0x814];
} Entity;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk_08[3];
    u8 unkB;
    u8 unk_0c[2];
    s8 unkE;
    u8 unk_0f[3];
    u8 unk12;
    u8 unk_13[9];
    s32 unk1C;
    u8 unk20;
    u8 unk21;
    u8 unk22;
    u8 unk23;
    s32 unk24;
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 unk2B;
    u8 unk_2c[4];
    s8 unk30;
    s8 unk31;
    u8 unk_32[0xA];
    s32 unk3C;
    s32 unk40;
    u8 unk_44[0x1E];
    s8 unk62;
    s8 unk63;
    Entity *unk64;
} Game;

typedef struct {
    u8 unk_00[3];
    u8 unk3;
    u8 unk4;
    u8 unk_05;
    u8 unk6;
} Save;

typedef struct {
    u8 unk_00[3];
    u8 unk3;
} Task;

extern Game data_021375ac;
extern Save data_0213ad48;

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;

typedef struct {
    u8 v[9][4];
} Table;

typedef struct {
    u8 unk_00[4];
    u8 unk4;
    u8 unk5;
    u8 unk6;
} Result;

extern const Table data_0212e400;
extern RandContext data_027e0064;
extern Entity data_02144c04;
extern Result data_0213e2fc;

s32 func_02085cd0(void);
void func_02088ad0(u8, u8);
void func_02088b5c(u8);

static inline u32 Rand32(RandContext *context, u32 max) {
    context->x = context->mul * context->x + context->add;
    if (max == 0) {
        return (u32) (context->x >> 32);
    }
    return (u32) (((context->x >> 32) * max) >> 32);
}

void func_02088be4(void) {
    Entity *player = &data_02144c04;
    Result *result = &data_0213e2fc;
    Table table    = data_0212e400;
    s32 rank;
    u8 chance;

    if (data_021375ac.unk63 != 0) {
        return;
    }
    if (data_021375ac.unk21 == 0x15 || data_021375ac.unk21 == 0x16) {
        return;
    }
    result->unk4 = 1;
    if (data_0213ad48.unk4 == 1) {
        func_02088b5c(data_021375ac.unk2B);
    } else {
        func_02088b5c(data_021375ac.unk21);
    }
    if ((player->unk16C >> 2) >= player->unk94) {
        chance = table.v[player->type][0];
        if ((Rand32(&data_027e0064, 0) & 0x1F) < chance) {
            result->unk5 = 0x44;
            result->unk6 = 1;
            return;
        }
    }
    rank = func_02085cd0();
    if (rank == 0) {
        if (data_0213ad48.unk4 == 0) {
            if (data_021375ac.unk64->unk5B3 & 2) {
                result->unk5 = 14;
            } else if (data_021375ac.unk64->unk5B3 & 4) {
                result->unk5 = 12;
            } else {
                result->unk5 = 11;
            }
            func_02088ad0(data_021375ac.unk21, result->unk5);
        } else {
            result->unk5 = 0x44;
            result->unk6 = 1;
        }
        return;
    }
    if ((player->unk16C >> 1) > rank) {
        chance = table.v[player->type][1];
    } else if (player->unk16C > rank) {
        chance = table.v[player->type][2];
    } else {
        chance = table.v[player->type][3];
    }
    if ((Rand32(&data_027e0064, 0) & 0x1F) < chance) {
        result->unk5 = 0x44;
        result->unk6 = 1;
    }
}
