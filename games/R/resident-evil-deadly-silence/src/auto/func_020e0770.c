/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Vt {
    u8 pad_00[0x18];
    void (*f18)(void *, s32, s32, void *);
    void (*f1C)(void *, s32, void *);
    void (*f20)(void *, s32, void *);
    s32 (*f24)(void *, s32);
} Vt;

typedef struct Obj {
    Vt *vt;
} Obj;

typedef struct Stm {
    s8 used;
    s8 stat;
    s8 unk2;
    s8 unk3;
    Obj *unk4;
    void *unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s8 unk44;
    s8 unk45;
    s8 unk46;
    s8 unk47;
    s8 unk48;
    s8 unk49;
    s8 unk4A;
    s8 unk4B;
    s32 unk4C;
    char *unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
} Stm;

extern s32 data_0214f5f0;

void func_020e03b0(void);
void func_020e03bc(void);
void func_020e0b5c(void);
void func_020e43d8(void *a, s32 b, void *c, void *d);
s32 func_020e564c(void *fp);
s32 func_020e56f4(void *fp, s32 a, s32 b);
void func_020e5754(void *fp, s32 ofst, s32 org);

void func_020e0770(Stm *arg0) {
    s32 sp0[2];
    s32 sp8[4];
    Obj *obj;
    s32 r4;
    s32 temp;
    u32 lim;

    obj = arg0->unk4;
    r4  = func_020e564c(arg0->unk8);
    func_020e03bc();
    if (arg0->unk2 == 1) {
        if (r4 == 1) {
            arg0->unk2 = 0;
            func_020e03b0();
            temp = arg0->unk20;
            func_020e43d8(&arg0->unk24, temp << 0xB, sp0, sp8);
            obj->vt->f20(obj, 1, sp0);
            obj->vt->f1C(obj, 0, sp8);
            arg0->unk58 = arg0->unk58 + arg0->unk20;
            arg0->unk34 = (u32) arg0->unk34 + (temp << 0xB);
            arg0->unk24 = 0;
            arg0->unk28 = 0;
            r4          = arg0->unk14;
            if (arg0->unk58 == arg0->unk30) {
                if (arg0->unk38 != 0) {
                    ((void (*)(s32)) arg0->unk38)(arg0->unk3C);
                }
            }
            if (arg0->unk58 >= r4) {
                arg0->stat = 3;
            } else {
                lim = arg0->unk5C;
                if (((u32) arg0->unk34 >> 0xB) >= lim && lim < 0xFFFFF) {
                    arg0->stat = 3;
                }
            }
            arg0->unk4C = 0;
            return;
        }
        if (r4 == 3) {
            arg0->unk2 = 0;
            func_020e03b0();
            obj->vt->f1C(obj, 0, &arg0->unk24);
            arg0->unk24 = 0;
            arg0->unk28 = 0;
            if (data_0214f5f0 >= 0 && arg0->unk4C > data_0214f5f0) {
                arg0->stat = 4;
                return;
            }
            temp = arg0->unk4C;
            if (temp < 0x7FFFFFFF) {
                arg0->unk4C = temp + 1;
            }
            return;
        }
        func_020e03b0();
        return;
    }
    arg0->unk2  = 1;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    func_020e03b0();
    if (arg0->unk44 == 1 || arg0->unk48 == 1) {
        arg0->unk2 = 0;
        return;
    }
    if (arg0->unk14 == 0) {
        arg0->unk2  = 0;
        arg0->unk20 = 0;
        arg0->stat  = 3;
        return;
    }
    if (obj == 0 || obj->vt == 0) {
        arg0->unk2 = 0;
        func_020e0b5c();
        return;
    }
    if ((arg0->unk40 - obj->vt->f24(obj, 0)) >= arg0->unk1C) {
        arg0->unk2 = 0;
        return;
    }
    obj->vt->f18(obj, 0, arg0->unk18, &sp8[2]);
    {
        s32 t1 = arg0->unk58;
        s32 var_r4;

        var_r4 = sp8[3] / 2048;
        temp   = arg0->unk30 - t1;
        if (var_r4 >= temp) {
            var_r4 = temp;
        }
        temp = arg0->unk14 - t1;
        if (var_r4 >= temp) {
            var_r4 = temp;
        }
        temp = arg0->unk2C;
        if (var_r4 >= temp) {
            var_r4 = temp;
        }
        func_020e5754(arg0->unk8, arg0->unkC + t1, 0);
        lim = arg0->unk5C;
        if (lim != 0xFFFFF) {
            s32 t2 = arg0->unk34;
            s32 t3 = lim - ((s32) (t2 + ((u32) ((s32) t2 >> 0xA) >> 0x15)) >> 0xB);

            if (var_r4 >= t3) {
                var_r4 = t3;
            }
        }
        arg0->unk20 = func_020e56f4(arg0->unk8, var_r4, sp8[2]);
        arg0->unk24 = sp8[2];
        arg0->unk28 = sp8[3];
        if (arg0->unk20 > 0) {
            return;
        }
    }
    obj->vt->f1C(obj, 0, &arg0->unk24);
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk2  = 0;
    if (func_020e564c(arg0->unk8) != 3) {
        return;
    }
    if (data_0214f5f0 >= 0 && arg0->unk4C > data_0214f5f0) {
        arg0->stat = 4;
        return;
    }
    temp = arg0->unk4C;
    if (temp < 0x7FFFFFFF) {
        arg0->unk4C = temp + 1;
    }
}
