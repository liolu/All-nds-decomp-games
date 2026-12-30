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

void func_02027f84();
void func_02028100(void *, s32, s32, f32);
void func_0208a314();
void func_0208c958();
void func_0209bb68();
void func_ov025_021fec7c();
void func_ov025_021fef14();
void func_ov025_021ff378();
void func_ov025_021fffa4();
void func_ov025_0220011c();
extern M2C_UNK data_ov025_02200990;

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
void func_ov025_021fe04c(u8 *arg0) {
    Item a;
    Item b;

    switch (M2C_FIELD(arg0, u16 *, 0x2AA)) {
        case 1:
            func_0208a314(arg0 + 0x2DC);
            func_ov025_021ff378(arg0, 0, M2C_FIELD(arg0, s16 *, 0x195E));
            Item_Copy(&a, (Item *) (arg0 + 0x480));
            func_ov025_021fef14(arg0, 6, 0, &a);
            func_0208c958(&a);
            Item_Copy(&b, (Item *) (arg0 + 0x448));
            func_ov025_021fec7c(arg0, 6, 1, &b);
            func_0208c958(&b);
            func_ov025_0220011c(arg0, 5, 0x1F);
            func_ov025_021fffa4(arg0, 4, 0x1F);
            if (M2C_FIELD(arg0, u8 *, 0x43E) != 0) {
                func_02028100(arg0 + 0xC, M2C_FIELD(arg0, s16 *, 0x440), M2C_FIELD(arg0, s16 *, 0x442), 1.5f);
                return;
            }
            if (M2C_FIELD(arg0, u8 *, 0x444) == 0) {
                return;
            }
            func_0209bb68(&data_ov025_02200990);
            func_02027f84(arg0 + 0xC);
        case 0:
        case 2:
        case 3:
            return;
    }
}
