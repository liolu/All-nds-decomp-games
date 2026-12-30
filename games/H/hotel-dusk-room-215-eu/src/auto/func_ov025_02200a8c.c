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

void func_020285a8();
void func_02028724(void *, s32, s32, f32);
void func_0208ae08();
void func_0208c904();
void func_0209bc04();
void func_ov025_022016bc();
void func_ov025_02201954();
void func_ov025_02201db8();
void func_ov025_022029e4();
void func_ov025_02202b5c();
extern M2C_UNK data_ov025_02203454;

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
void func_ov025_02200a8c(u8 *arg0) {
    Item a;
    Item b;

    switch (M2C_FIELD(arg0, u16 *, 0x2AA)) {
        case 1:
            func_0208ae08(arg0 + 0x2DC);
            func_ov025_02201db8(arg0, 0, M2C_FIELD(arg0, s16 *, 0x195E));
            Item_Copy(&a, (Item *) (arg0 + 0x480));
            func_ov025_02201954(arg0, 6, 0, &a);
            func_0208c904(&a);
            Item_Copy(&b, (Item *) (arg0 + 0x448));
            func_ov025_022016bc(arg0, 6, 1, &b);
            func_0208c904(&b);
            func_ov025_02202b5c(arg0, 5, 0x1F);
            func_ov025_022029e4(arg0, 4, 0x1F);
            if (M2C_FIELD(arg0, u8 *, 0x43E) != 0) {
                func_02028724(arg0 + 0xC, M2C_FIELD(arg0, s16 *, 0x440), M2C_FIELD(arg0, s16 *, 0x442), 1.5f);
                return;
            }
            if (M2C_FIELD(arg0, u8 *, 0x444) == 0) {
                return;
            }
            func_0209bc04(&data_ov025_02203454);
            func_020285a8(arg0 + 0xC);
        case 0:
        case 2:
        case 3:
            return;
    }
}
