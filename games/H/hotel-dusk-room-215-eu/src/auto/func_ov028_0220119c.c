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

    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
} Center;

void func_020285a8(void *);
void func_02028724(void *, s32, s32, f32);
void func_02086568();
s32 func_02098d00(void *);
void func_0208c904(Item *);
void func_ov028_02203560(u8 *, Item *);
void func_ov028_022037a8(u8 *, Item *);
void func_ov028_0220396c(u8 *, Item *);
void func_ov028_02203b38(u8 *);
void func_ov028_022041b8(u8 *);
void func_ov028_022051bc(u8 *);
void func_ov028_022059f4(u8 *);
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02107b98;
extern Center data_ov028_02206480;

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
void func_ov028_0220119c(u8 *arg0) {
    Item a;
    Item b;
    Item c;
    s32 dir;

    switch (M2C_FIELD(arg0, u16 *, 0x2AE)) {
        case 0:
            break;
        case 1:
            Item_Copy(&a, (Item *) (arg0 + 0x4B8));
            func_ov028_02203560(arg0, &a);
            func_0208c904(&a);
            Item_Copy(&b, (Item *) (arg0 + 0x448));
            func_ov028_022037a8(arg0, &b);
            func_0208c904(&b);
            Item_Copy(&c, (Item *) (arg0 + 0x480));
            func_ov028_0220396c(arg0, &c);
            func_0208c904(&c);
            func_ov028_02203b38(arg0);
            if (M2C_FIELD(arg0, u8 *, 0x444) == 0) {
                return;
            }
            if (M2C_FIELD(arg0, u16 *, 0x2AE) != 1) {
                return;
            }
            func_020285a8(arg0 + 0xC);
            return;
        case 2:
            dir = 1;
            if (func_02098d00(&data_02107b98) != 0) {
                dir = -1;
            }
            if (M2C_FIELD(arg0, s16 *, 0x5B4) == 1) {
                s16 v;

                if (1.0f + data_ov028_02206480.unk_08 - 0.2f > 0.0f) {
                    v = (s16) (s32) (0.5f + 4096.0f * (1.0f + data_ov028_02206480.unk_08 - 0.2f));
                } else {
                    v = (s16) (s32) (4096.0f * (1.0f + data_ov028_02206480.unk_08 - 0.2f) - 0.5f);
                }

                func_02086568(&data_02101a58, 6, 1, dir + 0x82, 0xB1, 0x10, 0x20, 0, 0, 0x10, 0x20, v, 0x1F, 1, 0x7FFF, 0, -1);
            }
            func_ov028_022041b8(arg0);
            func_ov028_022051bc(arg0);
            func_ov028_022059f4(arg0);
            if (M2C_FIELD(arg0, u8 *, 0x59E) == 0) {
                return;
            }
            func_02028724(arg0 + 0xC, M2C_FIELD(arg0, s16 *, 0x5A0), M2C_FIELD(arg0, s16 *, 0x5A2), 1.5f);
        case 3:
            break;
    }
}
