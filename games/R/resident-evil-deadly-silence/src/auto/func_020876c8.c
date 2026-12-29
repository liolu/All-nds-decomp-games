/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 kind;
    u8 value;
    u16 x;
    u16 y;
    u8 chance;
    u8 unk_07;
} Line;

typedef struct {
    Line v[35];
} LineTable;

typedef struct {
    Line v[10];
} RankTable;

typedef struct {
    u8 v[10];
} VoiceTable;

typedef struct {
    u8 low : 4;
    u8 high : 4;
} Slot;

typedef struct {
    Slot seen;
    Slot count;
} Pair;

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;

typedef struct {
    u8 unk_00;
    u8 unk1;
    u8 unk_02[2];
    u8 unk4;
    u8 unk_05[6];
    u8 unkB;
    u8 unk_0c[0x15];
    u8 unk21;
    u8 unk_22[0xA];
    u16 unk2C;
    u16 unk2E;
} Game;

typedef struct {
    u8 pad0[4];
    u8 unk4;
} Save;

typedef struct {
    u8 pad0[0x1FC];
    u32 b0 : 1;
    u32 b1 : 1;
} Net;

typedef struct {
    u8 pad0[0x48];
    u32 unk48;
} System;

typedef struct {
    u8 pad0[0xF4D];
    u8 unkF4D;
} Work;

extern const LineTable data_0212e5b4;
extern const RankTable data_0212e424;
extern const VoiceTable data_0212e3b8;
extern Game data_021375ac;
extern Save data_0213ad48;
extern Net data_0213bb18;
extern System data_0213bdcc;
extern Work data_02143cc0;
extern u32 data_0213bde0[];
extern u32 data_0213bea8[];
extern Pair data_0213c038[];
extern RandContext data_027e0064;

s32 func_02074ef0(s32);
void func_020876a8(s32);
s32 func_020b39e4(u32 *, s32);

static inline u32 Rand32(RandContext *context, u32 max) {
    context->x = context->mul * context->x + context->add;
    if (max == 0) {
        return (u32) (context->x >> 32);
    }
    return (u32) (((context->x >> 32) * max) >> 32);
}

static inline s32 GetItem(u8 value) {
    switch (value) {
        case 1:
            return 5;
        case 2:
            return 7;
        default:
            return 0;
    }
}

static inline s32 IsAllowed(Line *line) {
    if (!data_0213bb18.b1) {
        s32 item = GetItem(line->value);

        if (item == 0 || func_02074ef0(item) >= 0) {
            return 1;
        }
        return 0;
    }
    return 1;
}

s32 func_020876c8(s32 *kind, u32 *value) {
    LineTable lines   = data_0212e5b4;
    RankTable ranks   = data_0212e424;
    VoiceTable voices = data_0212e3b8;
    Line *line;
    s32 i;
    s32 count;
    s32 result;

    if (data_021375ac.unk1 != 0) {
        *kind  = 0x17;
        *value = data_021375ac.unkB;
        return 1;
    }
    if (data_021375ac.unk4 != 0) {
        return 0;
    }
    if (data_0213ad48.unk4 == 1) {
        line  = ranks.v;
        count = 10;
    } else {
        line  = lines.v;
        count = 35;
    }
    for (i = 0; i < count; i++) {
        if (data_021375ac.unk2C == line[i].x && data_021375ac.unk2E == line[i].y) {
            break;
        }
    }
    if (i == count) {
        return 0;
    }
    if (data_0213ad48.unk4 == 1) {
        u32 bit;

        *value = line[i].kind;
        if (!data_0213bb18.b1) {
            *kind = 0x19;
            if (*value == 7) {
                data_021375ac.unk21 = voices.v[*value];
                return 0;
            }
        } else {
            *kind = 0x18;
            switch (*value) {
                case 0:
                case 2:
                case 3:
                case 5:
                case 7:
                    data_021375ac.unk21 = voices.v[*value];
                    return 0;
            }
        }
        result              = IsAllowed(&line[i]);
        data_021375ac.unk21 = voices.v[*value];
        bit                 = 1 << data_021375ac.unk21;
        if (data_021375ac.unkB & bit) {
            result = 0;
        }
        if (result != 0) {
            data_021375ac.unkB |= bit;
        }
        return result;
    }
    *kind  = line[i].kind;
    *value = line[i].value;
    if (data_0213bdcc.unk48 & 0x10000000) {
        return 1;
    }
    if (!(data_0213bdcc.unk48 & 0x20000)) {
        return 0;
    }
    switch (i) {
        case 10:
        case 11:
        case 12:
        case 13:
            if (func_020b39e4(data_0213bde0, data_02143cc0.unkF4D == 0 ? 0x2B : 0x28) != 0) {
                *value = 1;
            } else {
                *value = 0;
            }
        case 0:
        case 1:
        case 8:
        case 9:
        case 14:
        case 18:
        case 19:
        case 20:
        case 23:
        case 24:
        case 32:
        case 33:
        case 34:
            if (((Pair *) &data_0213c038[0].count)[*kind].seen.low == 0) {
                result = 1;
            } else {
                result = (Rand32(&data_027e0064, 0) & 0x1F) < line[i].chance;
            }
            break;
        case 16:
        case 17:
        case 31:
            if (func_020b39e4(data_0213bea8, 0xB) == 0) {
                result = 0;
            } else if (((Pair *) &data_0213c038[0].count)[*kind].seen.low == 0) {
                result = 1;
            } else {
                result = (Rand32(&data_027e0064, 0) & 0x1F) < line[i].chance;
            }
            break;
        case 21:
        case 22:
            if (func_020b39e4(data_0213bea8, 0xB) == 0) {
                if (((Pair *) &data_0213c038[0].count)[*kind].seen.low == 0) {
                    result = 1;
                } else {
                    result = 0;
                }
            } else {
                result = 0;
            }
            break;
        case 4:
        case 5:
            result = (Rand32(&data_027e0064, 0) & 0x1F) < line[i].chance;
            func_020876a8(1);
            break;
        case 2:
        case 3:
            if (data_0213c038[*kind].seen.low == 0) {
                result = 0;
            } else {
                result = (Rand32(&data_027e0064, 0) & 0x1F) < line[i].chance;
            }
            break;
        case 15:
            if (func_020b39e4(data_0213bea8, 0xB) == 0) {
                result = 0;
                break;
            }
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
            if (data_0213c038[*kind].seen.low == 0) {
                data_0213c038[*kind].seen.low = 1;
                result                        = 0;
            } else if (((Pair *) &data_0213c038[0].count)[*kind].seen.low == 0) {
                result = 1;
            } else {
                result = (Rand32(&data_027e0064, 0) & 0x1F) < line[i].chance;
            }
            break;
        default:
            return 0;
    }
    if (result != 0) {
        if (((Pair *) &data_0213c038[0].count)[*kind].seen.low >= 3) {
            result = 0;
        } else if (((Pair *) &data_0213c038[0].count)[*kind].seen.low < 99) {
            ((Pair *) &data_0213c038[0].count)[*kind].seen.low++;
        }
        data_021375ac.unk21 = i;
    }
    return result;
}
