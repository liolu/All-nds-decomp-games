/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct {
    s16 m[10];
    s32 x;
    s32 y;
    s32 z;
} Matrix;

typedef struct {
    u16 kind;
    u16 count;
    u32 unk_04;
    u8 frames[1][4];
} Bank;

typedef struct {
    u16 values[12];
} Header;

typedef struct {
    u8 unk0[2];
    u8 active;
    u8 unk3;
    u8 pad4[0x12];
    s16 angle;
    u8 unk_18[6];
    u8 time;
    u8 frame;
    u8 unk_20[6];
    u8 bank;
    u8 flags;
    s16 x;
    s16 y;
    s16 z;
    u8 unk_2e[0x26];
    Vec4 pos;
    Matrix matrix;
    s32 unk84;
    Bank *data;
    u8 *current;
    u8 *frames;
    u32 *command;
    u32 *commands;
    u16 *header;
    u16 *headers;
    u8 padA4[8];
    u8 unkAC[0x10];
} Effect;

typedef struct {
    u8 unk_00[0x7A0];
    s8 unk7A0;
} World;

typedef struct {
    u8 unk_00[9];
    u8 area;
} Mode;

extern World data_0214bcc0;
extern u8 *data_021485f4[];
extern Bank *data_0214852c[];
extern Effect data_021489a0[];
extern Mode data_0213ad48;
extern Matrix data_027e007c;
void func_02017d74(s32 bank);
s32 func_02017cac(void);
void func_020b8ab4(s32 bank, s32 arg1, void *out);

/* Creates the parts of an effect. */
s32 func_01ff8ec4(s32 bank, u8 flags, s32 angle, Matrix *matrix, Vec4 *pos, u8 arg5, s32 arg6) {
    u8 *table;
    Bank *data;
    s32 kind;
    Effect *effect;
    u32 i;
    u32 id;
    u32 *entry;
    u32 count;
    s32 index;
    u32 *list;
    u8 mode;
    s32 every;

    if (data_0214bcc0.unk7A0 == 0) {
        return -1;
    }
    func_02017d74(bank);
    table = data_021485f4[bank];
    id    = flags & 7;
    data  = data_0214852c[bank];
    list  = (u32 *) (table + table[id] * 4);
    count = *list;
    switch (bank) {
        case 0:
            if (id == 0 || id == 3) {
                every = 0;
            } else {
                every = 1;
            }
            break;
        case 0x1F:
            every = 0;
            break;
        default:
            every = 1;
            break;
    }
    do {
        if (every != 0 || (count & 1)) {
            index = func_02017cac();
            if (index < 0) {
                return -1;
            }
            effect       = &data_021489a0[index];
            effect->bank = bank;
            mode         = flags;
            if ((flags & 0xF8) == 0 && data_0213ad48.area == 1) {
                switch (bank) {
                    case 0:
                    case 3:
                    case 4:
                        mode = (u8) ((flags & ~0xF8) | 8);
                        break;
                }
            }
            effect->x = pos->x;
            effect->y = pos->y;
            effect->z = pos->z;
            if (matrix != NULL) {
                effect->matrix = *matrix;
            } else {
                effect->matrix = data_027e007c;
            }
            effect->unk84    = arg6;
            effect->pos      = *pos;
            effect->flags    = mode;
            effect->data     = data;
            effect->frames   = (u8 *) data->frames;
            effect->current  = effect->frames;
            effect->commands = (u32 *) data->frames + data->count;
            effect->command  = effect->commands;
            effect->time     = effect->current[1];
            effect->frame    = effect->current[0];
            entry            = list + 1;
            for (i = 1; i < count; i++) {
                entry += *entry * 6 + 1;
            }
            effect->headers    = (u16 *) (entry + 1);
            effect->header     = effect->headers;
            *(Header *) effect = *(Header *) effect->headers;
            if (arg5 != 0) {
                effect->unk3 = arg5;
            }
            effect->angle += angle;
            effect->active = 1;
            func_020b8ab4(bank, bank, effect->unkAC);
        }
        count--;
    } while (count != 0);
    return (s8) index;
}
