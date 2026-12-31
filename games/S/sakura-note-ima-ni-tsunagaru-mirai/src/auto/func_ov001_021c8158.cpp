/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
#include "m2c.h"

extern "C" {

struct Obj;
s32 func_0205791c(Obj *self, s32 arg1, s32 arg2);
void func_ov001_021c5cf4(Obj *self);
s32 func_0205924c(Obj *self, u16 arg1);
s32 func_ov001_021c5e60(Obj *self, s32 arg1, s32 arg2);
void func_ov001_021c59e4(Obj *self, Obj *other, s32 arg2);
s32 func_ov001_021c4b90(Obj *self);
extern s16 data_0208d014[];

static inline s32 Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 CosIdx(u16 angle) {
    return data_0208d014[(angle >> 4) * 2 + 1];
}

static inline s32 SinIdx(u16 angle) {
    return data_0208d014[(angle >> 4) * 2];
}

struct Obj {
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void m39(s32 a, s32 b);
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v080();
    virtual void v081();
    virtual void v082();
    virtual void v083();
    virtual void v084();
    virtual void v085();
    virtual void v086();
    virtual void v087();
    virtual void v088();
    virtual void v089();
    virtual void v090();
    virtual void v091();
    virtual void v092();
    virtual void v093();
    virtual void v094();
    virtual void v095();
    virtual void v096();
    virtual void v097();
    virtual void v098();
    virtual void v099();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void m127(s32 a);
    u8 pad004[0x1A4];
    s32 x;              /* 0x1A8 */
    s32 y;              /* 0x1AC */
    u8 pad1B0[0x4BC];
    s32 unk66C;         /* 0x66C */
    u8 pad670[0xC];
    s32 state;          /* 0x67C */
    u8 pad680[0xEC];
    u16 unk76C;         /* 0x76C */
    u8 pad76E[0x106];
    s32 type;           /* 0x874 */
    s32 speed;          /* 0x878 */
    u16 angle;          /* 0x87C */
    u8 pad87E[6];
    s32 timer;          /* 0x884 */
    s32 anim;           /* 0x888 */
    s32 animA;          /* 0x88C */
    s32 animB;          /* 0x890 */
};

void func_ov001_021c8158(Obj *self) {
    switch (self->state) {
    case 0:
        self->timer = 0;
        break;
    case 1:
        if (self->animA >= 0 && self->animB >= 0) {
            self->anim = func_0205791c(self, self->animA, self->animB);
        }
        self->m39(0, 0x1000);
        func_ov001_021c5cf4(self);
        self->state = 2;
        break;
    case 2:
        self->state = 3;
    case 3: {
        s32 old = self->unk66C;
        self->x += Mul(Mul(CosIdx(self->angle + 0x4000), self->speed), 0x1000);
        self->y += Mul(Mul(SinIdx(self->angle + 0x4000), self->speed), 0x1000);
        if (self->type == 2) {
            self->m39(func_0205924c(self, self->unk76C), 0x1000);
        }
        if (self->speed != 0) {
            if (func_ov001_021c5e60(self, 0, 1) != 0) {
                self->state = 4;
            }
        }
        func_ov001_021c59e4(self, self, 4);
        if (func_ov001_021c4b90(self) == 0 && old == self->unk66C) {
            self->state = 4;
        }
        if (++self->timer > 0x708) {
            self->state = 4;
        }
        break;
    }
    case 4:
        self->state = 5;
    case 5:
        self->m127(0x16);
        break;
    case 6:
        break;
    }
}

}
