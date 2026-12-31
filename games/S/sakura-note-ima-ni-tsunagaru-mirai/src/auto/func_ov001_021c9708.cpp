/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov001_021c9708 = func_ov001_021c9708 */
#include "m2c.h"

extern "C" {

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

struct Shot {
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
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void m168(s32 a, s32 b, s32 c, s32 d, s32 e);
};

void func_ov001_021c78e4(Shot *shot, s32 owner);
void func_ov001_021c2d28(s32 arg0, Vec *out);
s32 func_0206d994(void *arg0, Vec *a, Vec *b);
void func_ov001_021c7ec8(Shot *shot, Vec *pos, u16 angle, s32 speed);
void func_ov001_021c7e54(Shot *shot, Vec *pos, s32 flags, s32 speed);
void func_0205791c(void *self, s32 arg1, s32 arg2);
extern u8 data_021c1a60[];

typedef struct {
    u8 pad000[0x1A8];
    Vec pos;            /* 0x1A8 */
    u8 pad1B4[0x5B0];
    s32 target;         /* 0x764 */
    u8 pad768[0xC0];
    s32 width;          /* 0x828 */
    s32 height;         /* 0x82C */
    u8 pad830[0x48];
    s32 wait;           /* 0x878 */
} Obj;

struct Body {
    u8 pad[0x894];
    Body(s32 owner) { func_ov001_021c78e4((Shot *) this, owner); }
};

void func_ov001_021c9708(Obj *self, s32 index, s32 flags) {
    Shot *shot = (Shot *) new Body(self->target);
    Vec pos;

    shot->m168(0, 2, 1, -1, 0);
    pos.x = self->pos.x;
    pos.y = self->pos.y;
    pos.z = self->pos.z;
    if (flags & 4) {
        pos.x = self->pos.x - ((self->width / 2) << 12);
        pos.y = self->pos.y - ((self->height / 2) << 12);
    } else if (flags & 8) {
        pos.x = self->pos.x + ((self->width / 2) << 12);
        pos.y = self->pos.y - ((self->height / 2) << 12);
    }
    if (index >= 0) {
        Vec target;
        s32 angle;
        func_ov001_021c2d28(self->target, &target);
        angle = func_0206d994(data_021c1a60, &pos, &target);
        func_ov001_021c7ec8(shot, &pos, angle + (index * 0x900 - 0x800), 0x3000);
        func_0205791c(self, 0x13, 5);
    } else {
        func_ov001_021c7e54(shot, &pos, flags, 0x2800);
        shot = (Shot *) new Body(self->target);
        shot->m168(0, 2, 1, -1, -1);
        pos.y += 0x10000;
        func_ov001_021c7e54(shot, &pos, flags, 0x2800);
        shot = (Shot *) new Body(self->target);
        shot->m168(0, 2, 1, -1, -1);
        pos.y += 0x10000;
        func_ov001_021c7e54(shot, &pos, flags, 0x2800);
        func_0205791c(self, 0x13, 5);
    }
    self->wait = 0x3C;
}

}
