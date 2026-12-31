/* compiler: 2.0/sp2p2 -Cpp_exceptions off */
#include "m2c.h"

extern "C" {

struct Obj;
s32 func_0202c0c8(s32 arg0, s32 arg1);
void func_ov001_021c5cf4(Obj *self);
void func_ov001_021c4c34(Obj *self, s32 arg1, s32 arg2);
void func_ov001_021c5d00(Obj *self, s32 arg1, s32 arg2);
s32 func_ov001_021cae50(Obj *self);
void func_0205791c(Obj *self, s32 arg1, s32 arg2);
void func_ov001_021cab24(Obj *self, s32 keys, s32 speed, s32 arg3);

static inline s32 Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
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
    virtual void m127(s32 a);
    u8 pad004[0x678];
    s32 state;          /* 0x67C */
    u8 pad680[0x50];
    s32 timer;          /* 0x6D0 */
    u8 pad6D4[4];
    s32 keys;           /* 0x6D8 */
    u8 pad6DC[0xA4];
    s32 unk780;         /* 0x780 */
    s32 unk784;         /* 0x784 */
    s32 unk788;
    s32 unk78C;         /* 0x78C */
    u8 pad790[0x44];
    s32 unk7D4;         /* 0x7D4 */
    u8 pad7D8[0xD4];
    s32 wait;           /* 0x8AC */
    s32 moving;         /* 0x8B0 */
};

void func_ov001_021cb418(Obj *self) {
    u16 keys = 2;
    s32 rnd = func_0202c0c8(0, 0x64);

    switch (self->state) {
    case 0:
        func_ov001_021c5cf4(self);
        self->unk7D4++;
        break;
    case 1:
        self->wait = 0xA;
        self->moving = 0;
        func_ov001_021c5cf4(self);
        func_ov001_021c4c34(self, keys, keys);
        func_ov001_021c5d00(self, -0x9000, 0x133);
        self->keys = func_ov001_021cae50(self);
        func_0205791c(self, 0, 0x10);
        self->timer = 0;
        self->state = keys;
        break;
    case 2:
        keys |= self->keys;
        if (self->moving == 0) {
            if (keys & 2) {
                if (--self->wait <= 0) {
                    self->wait = 0;
                    self->moving = 1;
                }
            } else {
                self->moving = 1;
            }
        } else {
            self->unk784 += (s32) (((s64) (self->wait << 12) * 0xA4 + 0x800) >> 12);
            self->unk78C += (s32) (((s64) (self->wait << 12) * 0x52 + 0x800) >> 12);
            if (self->unk784 >= 0) {
                self->unk784 = -0x29;
            }
        }
        if (self->timer > 0) {
            if (rnd < 3) {
                func_ov001_021cab24(self, keys | 1, 0x3000, 0);
            } else {
                func_ov001_021cab24(self, keys, 0x3000, 0);
            }
        } else {
            self->timer++;
        }
        if (self->unk780 == 0) {
            self->timer = 0;
            self->state = 3;
        }
        break;
    case 3:
        func_ov001_021cab24(self, keys, 0x3000, 0);
        self->state = 4;
        break;
    case 4:
        func_ov001_021cab24(self, keys, 0x3000, 0);
        self->state = 5;
    case 5:
        self->m127(9);
        break;
    case 6:
        break;
    }
}

}
