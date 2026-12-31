/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Id { s32 v; };
struct Obj;
struct Ev { s32 id; s32 unk4; u8 pad8[0x30]; u16 kind; u8 pad3a[0x1E]; u16 u58; u16 u5a; u8 pad5c[0x1C]; u32 type; };
struct Slot { Obj *obj; s32 id; s32 timer; };
struct Actor;
struct Obj {
 virtual void Obj_0(); virtual void Obj_1(); virtual void Obj_2(); virtual void Obj_3(); virtual void Obj_4(); virtual void Obj_5(); virtual void Obj_6(); virtual void Obj_7(); virtual void Obj_8(); virtual void Obj_9(); virtual void Obj_10(); virtual void Obj_11(); virtual void Obj_12(); virtual void Obj_13(); virtual void Obj_14(); virtual void Obj_15(); virtual void Obj_16(); virtual void Obj_17(); virtual void Obj_18(); virtual void Obj_19(); virtual void Obj_20(); virtual void Obj_21(); virtual void Obj_22(); virtual void Obj_23(); virtual void Obj_24(); virtual void Obj_25(); virtual void Obj_26(); virtual void Obj_27(); virtual void Obj_28(); virtual void Obj_29(); virtual void Obj_30(); virtual void Obj_31(); virtual void Obj_32(); virtual void Obj_33(); virtual void Obj_34(); virtual void Obj_35(); virtual void Obj_36(); virtual void Obj_37(); virtual void Obj_38(); virtual void Obj_39(); virtual void Obj_40(); virtual void Obj_41(); virtual void Obj_42(); virtual void Obj_43(); virtual void Obj_44(); virtual void Obj_45(); virtual void Obj_46(); virtual void Obj_47(); virtual void Obj_48(); virtual void Obj_49(); virtual void Obj_50(); virtual void Obj_51(); virtual void Obj_52(); virtual void Obj_53(); virtual void Obj_54(); virtual void Obj_55(); virtual void Obj_56(); virtual void Obj_57(); virtual void Obj_58(); virtual void Obj_59(); virtual void Obj_60(); virtual void Obj_61(); virtual void Obj_62(); virtual void Obj_63(); virtual void Obj_64(); virtual void Obj_65(); virtual void Obj_66(); virtual void Obj_67(); virtual void Obj_68(); virtual void Obj_69(); virtual void Obj_70(); virtual void Obj_71(); virtual void Obj_72(); virtual void Obj_73(); virtual void Obj_74(); virtual void Obj_75(); virtual void Obj_76(); virtual void Obj_77(); virtual void Obj_78(); virtual void Obj_79(); virtual void Obj_80(); virtual void Obj_81(); virtual void Obj_82(); virtual void Obj_83(); virtual void Obj_84(); virtual void Obj_85(); virtual void Obj_86(); virtual void Obj_87(); virtual void Obj_88(); virtual void Obj_89(); virtual void Obj_90(); virtual void Obj_91();
 virtual void v92(Id id, s32 a, s32 b, s32 c); };
struct VA { virtual void d(); };
extern "C" {
void func_0205ec38(Actor *);
s32 func_0205791c(Actor *, s32, s32);
s32 func_020597c4(Obj *);
s32 func_0205f4e0(Actor *, Obj *, Ev *);
}
struct Actor {
 virtual void m0();
 virtual void m1();
 virtual void m2();
 virtual void m3();
 virtual void m4();
 virtual void m5();
 virtual void m6();
 virtual void m7();
 virtual void m8();
 virtual void m9();
 virtual void m10();
 virtual void m11();
 virtual void m12();
 virtual void m13();
 virtual void m14();
 virtual void m15();
 virtual void m16();
 virtual void m17();
 virtual void m18();
 virtual void m19();
 virtual void m20();
 virtual void m21();
 virtual void m22();
 virtual void m23();
 virtual void m24();
 virtual void m25();
 virtual void m26();
 virtual void m27();
 virtual void m28();
 virtual void m29();
 virtual void m30();
 virtual void m31();
 virtual void m32();
 virtual void m33();
 virtual void m34();
 virtual void m35();
 virtual void m36();
 virtual void m37();
 virtual void m38();
 virtual void m39();
 virtual void m40();
 virtual void m41();
 virtual void m42();
 virtual void m43();
 virtual void m44();
 virtual void m45();
 virtual void m46();
 virtual void m47();
 virtual void m48();
 virtual void m49();
 virtual void m50();
 virtual s32 v51(Obj *);
 virtual void m52();
 virtual void m53();
 virtual void m54();
 virtual void m55();
 virtual void m56();
 virtual void m57();
 virtual void m58();
 virtual void m59();
 virtual void m60();
 virtual void m61();
 virtual void m62();
 virtual void m63();
 virtual void m64();
 virtual s32 v65(Id *);
 virtual s32 v66(Id *);
 virtual s32 v67(Id *);
 virtual void m68();
 virtual void m69();
 virtual void m70();
 virtual void m71();
 virtual void m72();
 virtual void m73();
 virtual void m74();
 virtual void m75();
 virtual void m76();
 virtual void m77();
 virtual void m78();
 virtual void m79();
 virtual void m80();
 virtual void m81();
 virtual void m82();
 virtual void m83();
 virtual void m84();
 virtual void m85();
 virtual void m86();
 virtual void m87();
 virtual void m88();
 virtual void m89();
 virtual void m90();
 virtual void m91();
 virtual void m92();
 virtual void m93();
 virtual void m94();
 virtual void m95();
 virtual void m96();
 virtual void m97();
 virtual void m98();
 virtual void m99();
 virtual void m100();
 virtual void m101();
 virtual void m102();
 virtual void m103();
 virtual void m104();
 virtual void m105();
 virtual void m106();
 virtual void m107();
 virtual void m108();
 virtual void m109();
 virtual void m110();
 virtual void m111();
 virtual void m112();
 virtual void m113();
 virtual void v114(Ev *);
 virtual void m115();
 virtual void m116();
 virtual void m117();
 virtual void m118();
 virtual s32 v119();
 u8 pad4[0x548];
 u8 pad54c[4];
 s32 unk550;
 u8 pad554[0x38];
 Id id58c;
 u8 pad590[0x4C];
 Slot slots[4];
 s32 unk60c;
 s32 unk610;
 s32 unk614;
};
extern "C" void func_0205fe98(Actor *self, Ev *ev) {
    Obj *obj = (Obj *) ev->unk4;
    s32 flag;
    s32 r;
    if (!self->v51(obj)) obj = 0;
    if (self->v119() < 0x1000 && self->unk614 == 0) {
        func_0205ec38(self);
        return;
    }
    if (self->v119() >= 0x1000 || self->unk614 != 0) {
        switch (ev->kind) {
        case 1: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
        case 19: case 20: case 21: case 22: case 23: case 24:
            break;
        default:
            if (ev->u58 != 0xFFFF) func_0205791c(self, ev->u58, ev->u5a);
            break;
        }
    }
    Id id = self->id58c;
    flag = 1;
    switch (ev->type) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 9: case 10: case 11:
        r = self->v66(&self->id58c);
        switch (r) {
        case 99: flag = 0; break;
        case 1: case 2: case 3: flag = 0; break;
        case 10: flag = 0; break;
        }
        if (r == 0 && (self->v65(&self->id58c) || self->v67(&self->id58c)) && obj != 0) {
            s32 t = func_020597c4(obj);
            switch (t) { case 2: case 3: case 4:
                obj->v92(id, self->unk550, 0, 1); break;
            }
        }
        break;
    }
    if (flag) {
        self->v114(ev);
        return;
    }
    r = func_0205f4e0(self, obj, ev);
    if (r < 0 || r >= 4) r = 0;
    self->slots[r].obj = obj;
    self->slots[r].id = ev->id;
    self->slots[r].timer = 30;
    func_0205ec38(self);
    self->unk550 = 0;
}
