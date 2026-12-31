/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0203c900();
s32 func_0203cb40();
s32 func_0203ea08();
s32 func_0203cb54();
s32 func_02018474();
s32 func_0203c914();
void func_0201a1fc();
void *func_0203ccfc();
s32 func_0203e9f4();
s32 func_02033120(void);
void func_0201a238(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_0203db88();
void func_02018d4c();
void func_02018de4();
extern M2C_UNK data_021bca48;
void func_0203c3f4(void);

typedef struct {
    u8 pad0[8];
    s32 unk8;
    u8 padC[8];
    s32 unk14;
    u8 pad18[0x58];
    s32 unk70;
    s32 unk74;
    u8 pad78[0x58];
    s32 unkD0;
    u8 padD4[0x24];
    s32 unkF8;
    u8 padFC[0xC];
    u8 unk108[0x58];
    s32 unk160;
} Obj;

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
} Info;

s32 func_0203f558(Obj *arg0, s32 arg1, s32 arg2) {
    s16 sp1E;
    s16 sp1C;
    s32 c;
    Info *info;
    s32 b;
    s32 a;
    s32 d;
    s32 e;
    s32 t4;
    s32 t0;
    s32 tex;

    t4 = func_0203c900(&data_021bca48, arg1);
    t0 = func_0203cb40(&data_021bca48, arg2);
    if (t4 == 0 || t0 == 0) {
        return 0;
    }
    arg0->unk160 = -1;
    if (func_0203ea08(arg0) == 0) {
        tex = func_02018474(func_0203cb54(&data_021bca48, arg2), 0);
        func_0201a1fc(arg0->unk108, tex, func_0203c914(&data_021bca48, arg0->unkF8));
    } else {
        info = func_0203ccfc(&data_021bca48, arg0->unkD0);
        b = -1;
        c = -1;
        d = 0;
        a = -1;
        e = 0;
        switch (arg0->unk14) {
        case 0:
            a = func_0203e9f4(arg0);
            e = info->unk14;
            break;
        case 1:
            b = func_0203e9f4(arg0);
            d = info->unk14;
            break;
        case 2:
            c = func_0203e9f4(arg0);
            d = info->unk14;
            break;
        default:
            return -1;
        }
        arg0->unk160 = func_02033120();
        tex = func_02018474(func_0203cb54(&data_021bca48, arg2), 0);
        func_0201a238(arg0->unk108, tex, func_0203c914(&data_021bca48, arg1), arg0->unk160, a, b, c, d, e, info->unk10);
    }
    func_0203db88(&data_021bca48, arg0->unk108, 0, &sp1E, &sp1C);
    arg0->unk70 = sp1E << 0xC;
    arg0->unk74 = sp1C << 0xC;
    func_02018d4c(arg0->unk108);
    func_02018de4(arg0->unk108, 1, arg0->unk8, func_0203c3f4);
    return 1;
}
