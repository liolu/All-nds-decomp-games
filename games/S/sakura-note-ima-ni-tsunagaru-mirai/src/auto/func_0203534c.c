/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[8];
} Cell;

typedef struct {
    u8 unk_000[0x94c];
    u8 chr[3][0x400];
    u32 map[3][0x80];
    u16 count[3];
} Obj;

void func_01ffebf8(void *);
void func_02035220(Obj *, void *, s32, s32);
void func_020352c4(Obj *, void *, s32);
s32 func_0203c218(void *);
s32 func_0203c220(void *);
void func_0201919c(s32, void *, s32);
extern M2C_UNK data_021bc554;
extern M2C_UNK data_021bca48;

static inline void Translate(s32 x, s32 y, s32 z) {
    *(volatile s32 *) 0x04000470 = x;
    *(volatile s32 *) 0x04000470 = y;
    *(volatile s32 *) 0x04000470 = z;
}

static inline void Scale(s32 x, s32 y, s32 z) {
    *(volatile s32 *) 0x0400046C = x;
    *(volatile s32 *) 0x0400046C = y;
    *(volatile s32 *) 0x0400046C = z;
}

void func_0203534c(Obj *o, s32 layer) {
    s32 i;

    switch (layer) {
    case 0:
        func_01ffebf8(&data_021bca48);
        *(volatile s32 *) 0x04000480 = 0x7FFF;
        *(volatile s32 *) 0x04000444 = 0;
        *(volatile s32 *) 0x04000454 = 0;
        Translate(0, 0, 0);
        Scale(0x1000, 0x1000, 0x1000);
        for (i = 0; i < o->count[0]; i++) {
            if (o->map[0][i] != 0) {
                *(volatile s32 *) 0x040004A4 = (o->map[0][i] << 0x10) | 0x3F0000C1;
                func_02035220(o, &((Cell *) o->chr[0])[i], 0, i);
            }
        }
        *(volatile s32 *) 0x04000448 = 1;
        break;
    case 1:
        func_020352c4(o, o->chr[1], o->count[1]);
        if (((u16 *) ((u8 *) o + 0x1b4c))[layer] != 0) {
            func_0201919c(func_0203c218(&data_021bc554), o->chr[layer], o->count[layer]);
        }
        break;
    case 2:
        if (((u16 *) ((u8 *) o + 0x1b4c))[layer] != 0) {
            func_0201919c(func_0203c220(&data_021bc554), o->chr[layer], o->count[layer]);
        }
        break;
    }
}
