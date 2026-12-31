/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
#include "m2c.h"

extern "C" {

struct Obj;
void func_ov001_021c5cc4(Obj *self);
void func_ov001_021c4c34(Obj *self, s32 arg1, s32 arg2);
s32 func_0202c0c8(s32 arg0, s32 arg1);
void func_ov001_021c5e60(Obj *self, s32 arg1, s32 arg2);
void func_ov001_021c59e4(Obj *self, Obj *other, s32 arg2);

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

void func_ov001_021c2d28(s32 arg0, Vec *out);
s32 func_0206dd10(void *arg0, Vec *a, Vec *b);
extern u8 data_021c1a60[];

static inline s32 Abs(s32 x) {
    return x >= 0 ? x : -x;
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
    virtual void v039();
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
    virtual void vfunc(s32 a);
    u8 pad004[0x1A4];
    Vec pos;            /* 0x1A8 */
    u8 pad1B4[0x4C8];
    s32 state;          /* 0x67C */
    u8 pad680[0x50];
    s32 timer;          /* 0x6D0 */
    u8 pad6D4[0x90];
    s32 target;         /* 0x764 */
    u8 pad768[0x110];
    s32 wait;           /* 0x878 */
    s32 count;          /* 0x87C */
    u8 pad880[0x14];
    Vec vel;            /* 0x894 */
};

void func_ov001_021c9c1c(Obj *self) {
    switch (self->state) {
    case 0:
        func_ov001_021c5cc4(self);
        break;
    case 1:
        func_ov001_021c5cc4(self);
        self->timer = 0;
        self->state = 2;
        break;
    case 2:
        self->vel.x = -0x400;
        self->vel.y = 0;
        self->state = 3;
        break;
    case 3: {
        Vec v;
        s32 d;
        func_ov001_021c4c34(self, 0, 3);
        func_ov001_021c2d28(self->target, &v);
        d = func_0206dd10(data_021c1a60, &self->pos, &v);
        if (self->count >= 0xC) {
            self->wait = 0;
            if (func_0202c0c8(0, 2) == 0) {
                self->state = 5;
            } else {
                self->state = 4;
            }
        } else if (self->pos.x < 0x80000) {
            self->vfunc(0xC);
        } else if (Abs(d) > 0xC4000) {
            if (func_0202c0c8(0, 9) == 0) {
                self->state = 4;
            } else {
                self->pos.x += self->vel.x;
                self->pos.y += self->vel.y;
                self->pos.z += self->vel.z;
            }
        } else if (Abs(d) <= 0x40000) {
            self->state = 5;
        } else {
            self->pos.x += self->vel.x;
            self->pos.y += self->vel.y;
            self->pos.z += self->vel.z;
        }
        func_ov001_021c5e60(self, 0, 1);
        func_ov001_021c59e4(self, self, 2);
        break;
    }
    case 4:
        if (self->wait <= 0) {
            self->vfunc(0xA);
        }
        break;
    case 5:
        if (self->wait <= 0) {
            self->vfunc(0xB);
        }
        break;
    case 6:
        break;
    }
}

}
