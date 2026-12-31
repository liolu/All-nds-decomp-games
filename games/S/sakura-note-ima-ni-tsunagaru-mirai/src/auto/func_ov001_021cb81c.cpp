/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
#include "m2c.h"

extern "C" {

void func_ov001_021c4c34(void *arg0, s32 arg1, s32 arg2);
s32 func_0202ec50(void *arg0, s32 arg1, s32 arg2);
void func_0202ee00(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0202ee88(void *arg0, s32 arg1);
extern u8 data_020b0580[];
void func_0205f68c(void *arg0, s32 arg1);
void func_0205f6c8(void *arg0, s32 arg1);
void func_0205791c(void *arg0, s32 arg1, s32 arg2);
s32 func_0202c0c8(s32 arg0, s32 arg1);
void func_ov001_021c4df0(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4);
void func_02058fa8(void *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0205900c(void *arg0);
void func_02058ea8(void *arg0, s32 arg1, s32 arg2);
s32 func_02058e18(void *arg0);
void func_02057f50(void *arg0);
void func_02057e0c(void *arg0);

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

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
    virtual void vfunc();
    u8 pad004[0x1A4];
    Vec pos;            /* 0x1A8 */
    u8 pad1B4[0x4C8];
    s32 state;          /* 0x67C */
    u8 pad680[0x50];
    s32 timer;          /* 0x6D0 */
    u8 pad6D4[4];
    s32 count;          /* 0x6D8 */
    u8 pad6DC[0x8C];
    s32 flags;          /* 0x768 */
    u8 pad76C[0x138];
    s32 effect;         /* 0x8A4 */
};

void func_ov001_021cb81c(Obj *self) {
    switch (self->state) {
    case 0:
        self->flags |= 0x10;
        break;
    case 1:
        func_ov001_021c4c34(self, 7, 3);
        func_0205f68c(self, 1);
        func_0205f6c8(self, 0);
        self->vfunc();
        func_0205791c(self, 0x18, 6);
        self->count = 0;
        self->timer = 0xA;
        self->state = 2;
        break;
    case 2:
        if (--self->timer <= 0) {
            Vec v;
            v.x = self->pos.x;
            v.y = self->pos.y;
            v.z = self->pos.z;
            v.x += (func_0202c0c8(0, 0x40) - 0x20) << 12;
            v.y += (func_0202c0c8(0, 0x50) - 0x50) << 12;
            func_ov001_021c4df0(self, self->count, 2, &v, 0);
            if (++self->count >= 8) {
                s32 i;
                func_02057f50(self);
                for (i = 0; i < 8; i++) {
                    func_ov001_021c4df0(self, i, 1, &self->pos, i);
                }
                self->effect = func_0202ec50(data_020b0580, 0x18, 5);
                self->timer = 0x78;
                self->state = 3;
            } else {
                self->timer = 0xC;
            }
        }
        break;
    case 3:
        func_0202ee00(data_020b0580, self->effect, 0x10, 0x78);
        self->state = 4;
        break;
    case 4:
        if (--self->timer <= 0) {
            self->flags |= 0x10;
            func_0202ee88(data_020b0580, self->effect);
            self->effect = 0;
            self->state = 5;
        }
        break;
    case 5:
        func_02057e0c(self);
        self->state = 7;
        break;
    case 6:
        break;
    }
}

}
