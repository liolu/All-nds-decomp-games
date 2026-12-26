/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    s32 x, y, z;
};

struct Model {
    virtual void unk_00();
    virtual void unk_04();
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
    virtual void unk_20();
    virtual void unk_24();
    virtual void unk_28();
    virtual void unk_2C();
    virtual void unk_30();
    virtual void unk_34();
    virtual void unk_38();
    virtual void unk_3C();
    virtual void setPosition(const Vec3 *pos);     // 0x40
    virtual void setAngles(s32 x, s32 y, s32 z);   // 0x44
};

struct Battle;
struct Unit;

struct Effect {
    u8 unk_00[0x30];
    Model *model; // 0x30
    u8 unk_34[0x5D];
    u8 owner;  // 0x91
    u8 target; // 0x92
    u8 unk_93[9];
    s32 unk_9C;
    u8 unk_A0;
    u8 unk_A1;
    u16 state;  // 0xA2
    u16 timer;  // 0xA4
    u8 unk_A6[4];
    u16 angleY; // 0xAA
    u16 angleX; // 0xAC
    u8 unk_AE[2];
    s32 direction; // 0xB0
    s32 speed;     // 0xB4
};

struct Turn {
    u16 start;
    u16 step;
};

extern "C" {
extern const Vec3 data_ov002_020f458c;
extern const Vec3 data_ov002_020f4598;
extern const Vec3 data_ov002_020f45a4;
extern const Vec3 data_ov002_020f4580;
extern const Turn data_ov002_020f05fe[];

s32 func_020012fc(s32 x, s32 z);
void func_ov002_020cee28(Effect *self, const Vec3 *pos, s32 depth);
void func_ov002_020cf460(Effect *self);
u16 func_ov002_020ce0a4(void);
void func_ov002_020ce0b4(Vec3 *self);
void func_ov002_020ce0b8(Vec3 *self, const Vec3 *other);
Vec3 *func_ov002_020ce0d4(Model *model);
void func_ov002_020ce0dc(Vec3 *self, const Vec3 *other);
Unit *func_ov002_020ce110(Battle *battle, s32 id);
Battle *func_ov002_020ce120(void);
void *func_ov002_020ce130(Battle *battle);
s32 func_ov002_020ce138(Unit *unit);
s32 func_ov002_020ce140(s32 a, s32 b);
s32 func_ov002_020ce158(s32 angle);
s32 func_ov002_020ce170(s32 angle);
Vec3 *func_ov002_020ce190(Unit *unit);
u8 func_ov002_020ce19c(Effect *self);
void func_ov002_020ce1a4(Vec3 *self, const Vec3 *other);
void func_ov002_020ce1d8(Vec3 *self, s32 value);
s32 func_ov002_020ce1e8(Unit *unit);
Vec3 *func_ov002_020ce1f4(Model *model);
void func_ov002_020ce1fc(Effect *self, const Vec3 *in, Vec3 *out, s32 direction);
void func_ov002_020ce7a0(Effect *self);
s32 func_ov002_020db460(void *hits, s32 team, Vec3 *from, Vec3 *to, Unit *owner, u8 arg5, u8 arg6, s32 arg7);
s32 func_ov002_020db528(void *hits, s32 team, Vec3 *from, Vec3 *to, Unit *owner, s32 arg5, Effect *effect, u8 arg7, u8 arg8,
                        s32 arg9, u8 arg10);

void func_ov002_020cd790(Effect *self) {
    Vec3 from1;
    Vec3 to2;
    Vec3 pos3;
    Vec3 pos4;
    Vec3 from5;
    Vec3 to6;
    Vec3 from7;
    Vec3 to8;
    Vec3 pos9;
    Vec3 from10;
    Vec3 to11;
    Vec3 from12;
    Vec3 to13;
    Vec3 from14;
    Vec3 to15;
    Vec3 pos16;
    Vec3 spread1;
    Vec3 spread2;

    func_ov002_020cf460(self);
    if (self->timer == 0) {
        return;
    }
    for (int i = 0;; i++) {
        if (i == func_ov002_020ce0a4()) {
            return;
        }
        switch (self->state) {
            case 2:
            case 9:
                if (self->timer % 8 == 7) {
                    Unit *unit;

                    func_ov002_020ce0b4(&from1);
                    func_ov002_020ce0b4(&to2);
                    func_ov002_020ce0b8(&from1, func_ov002_020ce0d4(self->model));
                    func_ov002_020ce0b8(&to2, &from1);
                    func_ov002_020ce0dc(&from1, &data_ov002_020f458c);
                    func_ov002_020ce0dc(&to2, &data_ov002_020f4598);
                    to2.y = (s32) (5120.0f + (f32) to2.y);
                    unit  = func_ov002_020ce110(func_ov002_020ce120(), self->owner);
                    func_ov002_020db460(func_ov002_020ce130(func_ov002_020ce120()), func_ov002_020ce138(unit), &to2, &from1,
                                        unit, self->unk_A0, 0, 0);
                }
            case 1: {
                func_ov002_020ce0b4(&pos3);
                func_ov002_020ce0b8(&pos3, func_ov002_020ce0d4(self->model));
                pos3.x -= func_ov002_020ce140(func_ov002_020ce158(self->angleY), self->speed);
                pos3.z += func_ov002_020ce140(func_ov002_020ce170(self->angleY), self->speed);
                self->model->setPosition(&pos3);
                break;
            }
            case 5:
                if (self->timer > 0x78) {
                    Unit *unit;
                    const Vec3 *pos;
                    const Vec3 *other;

                    pos          = func_ov002_020ce0d4(self->model);
                    unit         = func_ov002_020ce110(func_ov002_020ce120(), self->target);
                    other        = func_ov002_020ce190(unit);
                    self->angleY = func_020012fc(pos->x - other->x, -(pos->z - other->z));
                } else if (self->timer <= 1) {
                    if (func_ov002_020ce19c(self) == 0) {
                        func_ov002_020ce7a0(self);
                    }
                } else {
                    func_ov002_020ce0b4(&pos4);
                    func_ov002_020ce0b8(&pos4, func_ov002_020ce0d4(self->model));
                    pos4.x -= func_ov002_020ce140(func_ov002_020ce158(self->angleY), self->speed);
                    pos4.z += func_ov002_020ce140(func_ov002_020ce170(self->angleY), self->speed);
                    self->model->setPosition(&pos4);
                    if (self->timer % 3 == 1) {
                        Unit *unit;

                        func_ov002_020ce0b4(&from5);
                        func_ov002_020ce0b4(&to6);
                        func_ov002_020ce0b8(&from5, &pos4);
                        func_ov002_020ce0b8(&to6, &pos4);
                        func_ov002_020ce0dc(&from5, &data_ov002_020f458c);
                        func_ov002_020ce0dc(&to6, &data_ov002_020f4598);
                        from5.y = 0x900;
                        func_ov002_020ce1d8(&spread1, 0x400);
                        func_ov002_020ce1a4(&to6, &spread1);
                        unit = func_ov002_020ce110(func_ov002_020ce120(), self->owner);
                        func_ov002_020db460(func_ov002_020ce130(func_ov002_020ce120()), func_ov002_020ce138(unit), &to6,
                                            &from5, unit, self->unk_A0, 1, self->unk_9C);
                    }
                }
                break;
            case 3:
                if (self->timer >= 0x32 && self->timer % 30 == 0x19) {
                    Unit *unit;
                    s32 dir;

                    unit = func_ov002_020ce110(func_ov002_020ce120(), self->owner);
                    func_ov002_020ce0b4(&from7);
                    func_ov002_020ce0b4(&to8);
                    dir = func_ov002_020ce1e8(unit);
                    func_ov002_020ce1fc(self, &data_ov002_020f45a4, &from7, dir);
                    func_ov002_020ce1fc(self, &data_ov002_020f4580, &to8, dir);
                    func_ov002_020ce0dc(&from7, func_ov002_020ce0d4(self->model));
                    func_ov002_020ce0dc(&to8, func_ov002_020ce0d4(self->model));
                    to8.y = (s32) (5120.0f + (f32) to8.y);
                    func_ov002_020db460(func_ov002_020ce130(func_ov002_020ce120()), func_ov002_020ce138(unit), &to8, &from7,
                                        unit, self->unk_A0, 1, 0);
                }
                break;
            case 6:
            case 7:
                if (self->timer > 0x1C) {
                    Unit *unit;

                    unit = func_ov002_020ce110(func_ov002_020ce120(), self->target);
                    if (unit != 0) {
                        func_ov002_020ce0b4(&pos9);
                        func_ov002_020ce0b8(&pos9, func_ov002_020ce190(unit));
                        if (self->state == 7) {
                            pos9.z = (s32) (4096.0f + (f32) pos9.z);
                        }
                        func_ov002_020cee28(self, &pos9, -0x1000);
                    }
                } else if (self->timer % 8 == 0) {
                    const Vec3 *pos;
                    Unit *unit;

                    pos = func_ov002_020ce0d4(self->model);
                    func_ov002_020ce0b4(&from10);
                    func_ov002_020ce0b4(&to11);
                    func_ov002_020ce0b8(&from10, pos);
                    func_ov002_020ce0b8(&to11, pos);
                    func_ov002_020ce0dc(&from10, &data_ov002_020f458c);
                    func_ov002_020ce0dc(&to11, &data_ov002_020f4598);
                    from10.y = 0x900;
                    func_ov002_020ce1d8(&spread2, 0x400);
                    func_ov002_020ce1a4(&to11, &spread2);
                    unit = func_ov002_020ce110(func_ov002_020ce120(), self->owner);
                    func_ov002_020db460(func_ov002_020ce130(func_ov002_020ce120()), func_ov002_020ce138(unit), &to11, &from10,
                                        unit, self->unk_A0, 1, 0);
                }
                break;
            case 4:
                self->angleX = func_ov002_020ce1f4(self->model)->y;
                self->angleX += data_ov002_020f05fe[(u16) self->direction].start;
                self->angleY += data_ov002_020f05fe[(u16) self->direction].start;
                self->state = 10;
            case 10:
                self->angleX += data_ov002_020f05fe[(u16) self->direction].step;
                self->angleY += data_ov002_020f05fe[(u16) self->direction].step;
                self->model->setAngles(0, self->angleX, 0);
                if (self->timer % 20 == 3) {
                    Unit *unit;
                    s32 dir;

                    unit = func_ov002_020ce110(func_ov002_020ce120(), self->owner);
                    func_ov002_020ce0b4(&from12);
                    func_ov002_020ce0b4(&to13);
                    dir = func_ov002_020ce1e8(unit);
                    func_ov002_020ce1fc(self, &data_ov002_020f45a4, &from12, dir);
                    func_ov002_020ce1fc(self, &data_ov002_020f4580, &to13, dir);
                    func_ov002_020ce0dc(&from12, func_ov002_020ce190(unit));
                    func_ov002_020ce0dc(&to13, func_ov002_020ce190(unit));
                    to13.y = (s32) (5120.0f + (f32) to13.y);
                    func_ov002_020db460(func_ov002_020ce130(func_ov002_020ce120()), func_ov002_020ce138(unit), &to13, &from12,
                                        unit, self->unk_A0, 1, 0);
                }
                break;
            case 8:
                if (self->timer % 4 == 0) {
                    Unit *unit;
                    s32 dir;

                    unit = func_ov002_020ce110(func_ov002_020ce120(), self->owner);
                    func_ov002_020ce0b4(&from14);
                    func_ov002_020ce0b4(&to15);
                    func_ov002_020ce0b4(&pos16);
                    dir = func_ov002_020ce1e8(unit);
                    func_ov002_020ce1fc(self, &data_ov002_020f45a4, &from14, dir);
                    func_ov002_020ce1fc(self, &data_ov002_020f4580, &to15, dir);
                    func_ov002_020ce0b8(&pos16, func_ov002_020ce190(unit));
                    pos16.y = func_ov002_020ce0d4(self->model)->y;
                    func_ov002_020ce0dc(&from14, &pos16);
                    func_ov002_020ce0dc(&to15, &pos16);
                    to15.y   = (s32) (2048.0f + (f32) to15.y);
                    from14.y = 0;
                    func_ov002_020db528(func_ov002_020ce130(func_ov002_020ce120()), func_ov002_020ce138(unit), &to15, &from14,
                                        unit, 0, self, self->unk_A0, 1, self->unk_9C, 0);
                }
                break;
        }
        if (self->timer != 0) {
            self->timer--;
        }
    }
}
}
