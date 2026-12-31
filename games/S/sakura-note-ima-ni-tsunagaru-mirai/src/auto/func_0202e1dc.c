/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 unk_0[4];
    s32 unk_4;
    u8 unk_8[0x14];
    s32 unk_1C;
    s32 unk_20;
    void *unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    s32 unk_40;
} Obj;

s32 func_020217dc();
void func_0201ea68();
void func_0201eab4();
void func_0201ead4();
s32 func_02020418();
void func_0201ea20();
void func_0201ea04();
void func_0201e9f4();

void func_0202e1dc(Obj *o) {
    switch (o->unk_2C) {
    case 1:
        if (func_020217dc(&o->unk_24, -1, -1, 0x20, o->unk_20, o->unk_1C) != 0) {
            func_0201ea68(&o->unk_24, o->unk_38, o->unk_34);
            if (o->unk_3C != 0) {
                func_0201eab4(&o->unk_24, 0xFFFF, o->unk_3C);
            }
            if (o->unk_40 != 0x100) {
                func_0201ead4(&o->unk_24, o->unk_40);
            }
            o->unk_28 = func_02020418(o->unk_20, o->unk_1C);
            o->unk_30 = 1;
            o->unk_2C = 5;
        } else {
            o->unk_4 = 6;
            func_0201ea20(&o->unk_24);
        }
        break;
    case 3:
        func_0201ea68(&o->unk_24, o->unk_38, o->unk_34);
        o->unk_2C = 4;
        break;
    case 4:
        o->unk_2C = 5;
        break;
    case 2:
        func_0201ea04(&o->unk_24, o->unk_30);
        o->unk_30 ^= 1;
        o->unk_2C = 5;
        break;
    case 5:
        if (o->unk_24 != 0) {
            if (*((u8 *) o->unk_24 + 0x2C) == 0) {
                o->unk_2C = 6;
                return;
            }
            if (o->unk_3C != 0) {
                func_0201eab4(&o->unk_24, 0xFFFF, o->unk_3C);
            }
        } else {
            o->unk_2C = 6;
        }
        break;
    case 6:
        func_0201e9f4(&o->unk_24, 0);
        func_0201ea20(&o->unk_24);
        o->unk_4 = 6;
        o->unk_2C = 0;
        break;
    }
}
