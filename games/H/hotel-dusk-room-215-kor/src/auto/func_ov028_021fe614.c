#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s16 unk_14;
    s16 unk_16;
    s32 unk_18;
    s32 unk_1C;
} Item;

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
} Center;

void func_02027f84(void *);
void func_02028100(void *, s32, s32, f32);
void func_02085a74();
s32 func_02098c64(void *);
void func_0208c958(Item *);
void func_ov028_022009d8(u8 *, Item *);
void func_ov028_02200c20(u8 *, Item *);
void func_ov028_02200de4(u8 *, Item *);
void func_ov028_02200fb0(u8 *);
void func_ov028_02201630(u8 *);
void func_ov028_02202634(u8 *);
void func_ov028_02202e6c(u8 *);
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02104afc;
extern Center data_ov028_022038a0;

static inline void Item_Copy(Item *d, const Item *s) {
    d->unk_00 = s->unk_00;
    d->unk_04 = s->unk_04;
    d->unk_08 = s->unk_08;
    d->unk_0C = s->unk_0C;
    d->unk_10 = s->unk_10;
    d->unk_14 = s->unk_14;
    d->unk_16 = s->unk_16;
    d->unk_18 = s->unk_18;
    d->unk_1C = s->unk_1C;
}
void func_ov028_021fe614(u8 *arg0) {
    Item a;
    Item b;
    Item c;
    s32 dir;

    switch (M2C_FIELD(arg0, u16 *, 0x2AE)) {
        case 0:
            break;
        case 1:
            Item_Copy(&a, (Item *) (arg0 + 0x4B8));
            func_ov028_022009d8(arg0, &a);
            func_0208c958(&a);
            Item_Copy(&b, (Item *) (arg0 + 0x448));
            func_ov028_02200c20(arg0, &b);
            func_0208c958(&b);
            Item_Copy(&c, (Item *) (arg0 + 0x480));
            func_ov028_02200de4(arg0, &c);
            func_0208c958(&c);
            func_ov028_02200fb0(arg0);
            if (M2C_FIELD(arg0, u8 *, 0x444) == 0) {
                return;
            }
            if (M2C_FIELD(arg0, u16 *, 0x2AE) != 1) {
                return;
            }
            func_02027f84(arg0 + 0xC);
            return;
        case 2:
            dir = 1;
            if (func_02098c64(&data_02104afc) != 0) {
                dir = -1;
            }
            if (M2C_FIELD(arg0, s16 *, 0x5B4) == 1) {
                s16 v;

                if (1.0f + data_ov028_022038a0.unk_08 - 0.2f > 0.0f) {
                    v = (s16) (s32) (0.5f + 4096.0f * (1.0f + data_ov028_022038a0.unk_08 - 0.2f));
                } else {
                    v = (s16) (s32) (4096.0f * (1.0f + data_ov028_022038a0.unk_08 - 0.2f) - 0.5f);
                }

                func_02085a74(&data_020fe9bc, 6, 1, dir + 0x82, 0xB1, 0x10, 0x20, 0, 0, 0x10, 0x20, v, 0x1F, 1, 0x7FFF, 0, -1);
            }
            func_ov028_02201630(arg0);
            func_ov028_02202634(arg0);
            func_ov028_02202e6c(arg0);
            if (M2C_FIELD(arg0, u8 *, 0x59E) == 0) {
                return;
            }
            func_02028100(arg0 + 0xC, M2C_FIELD(arg0, s16 *, 0x5A0), M2C_FIELD(arg0, s16 *, 0x5A2), 1.5f);
        case 3:
            break;
    }
}
