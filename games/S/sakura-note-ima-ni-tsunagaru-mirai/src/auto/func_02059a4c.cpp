/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Sprite { s32 w; };
struct Actor {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void calc(s32 a, s32 b, s32 *c, s32 *d);
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual s32 getId();
    virtual void v43();
    virtual void v44();
    virtual void update();
    u8 pad4[0x2c];
    Sprite sprite;
    u8 pad34[0x16c];
    s32 kind;
    u8 pad1a4[4];
    s32 x, y, z;
    s32 prevX, prevY, prevZ;
    u8 pad1c0[0x18];
    s32 dx, dy;
    s32 moveMode;
    s32 speedX, speedY, speedZ;
    s32 toX, toY, toZ;
    s32 framesX, timeX, framesY, timeY, framesZ, timeZ;
    s32 stepX, stepY, stepZ;
    s32 angle;
    s32 angleMode;
    s32 toAngle;
    s32 angleTimer;
    s32 angleStep;
    s32 scaleX, scaleY;
    s32 scaleMode;
    s32 toScaleX, toScaleY;
    s32 scaleTimer;
    s32 scaleStepX, scaleStepY;
    s32 moving;
    s32 wasMoving;
    u8 pad25c[0x18];
    s32 pending;
    s32 loop;
};
static inline s32 Abs(s32 v) { return v < 0 ? -v : v; }
extern "C" {
s32 func_02057a54(Actor *);
void func_020587ec(Actor *, s32 *, s32 *);
s32 func_0206e7c8(u16, u16);
s32 func_0206e79c(s32, s32);
void func_020583d8(Actor *, Sprite *, u16);
void func_020583b0(Actor *, Sprite *, s32, s32);
s32 func_020597ec(Actor *);
void func_020597f4(Actor *, s32);
void func_02059940(Actor *, s32);
s32 func_020585a0(Actor *, Sprite *);
void func_02058524(Actor *, Sprite *, s32, s32);
void func_0205855c(Actor *, Sprite *, s32, s32);
void func_02059054(Actor *, s32);
s32 func_0205948c(Actor *, s32, s32);
void func_02059a4c(Actor *self) {
    if (func_02057a54(self) != 0) {
        return;
    }
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    func_020587ec(self, &a, &b);
    self->calc(a, b, &c, &d);
    switch (self->moveMode) {
    case 1:
        if (self->framesX != 0) {
            self->x += self->speedX;
            if (++self->timeX >= self->framesX) {
                self->timeX = 0;
                self->framesX = 0;
                self->speedX = 0;
            }
        }
        if (self->framesY != 0) {
            self->y += self->speedY;
            if (++self->timeY >= self->framesY) {
                self->timeY = 0;
                self->framesY = 0;
                self->speedY = 0;
            }
        }
        if (self->framesZ != 0) {
            self->z += self->speedZ;
            if (++self->timeZ >= self->framesZ) {
                self->timeZ = 0;
                self->framesZ = 0;
                self->speedZ = 0;
            }
        }
        if (self->framesX == 0 && self->framesY == 0 && self->framesZ == 0) {
            self->moveMode = 0;
        }
        break;
    case 2: {
        s32 ax = Abs(self->toX - self->x);
        s32 ay = Abs(self->toY - self->y);
        s32 az = Abs(self->toZ - self->z);
        s32 sx = Abs(self->stepX);
        s32 sy = Abs(self->stepY);
        s32 sz = Abs(self->stepZ);
        if (sx >= ax) {
            sx = ax;
        }
        if (sy >= ay) {
            sy = ay;
        }
        if (sz >= az) {
            sz = az;
        }
        if (self->toX < self->x) {
            self->x -= sx;
        } else {
            self->x += sx;
        }
        if (self->toY < self->y) {
            self->y -= sy;
        } else {
            self->y += sy;
        }
        if (self->toZ < self->z) {
            self->z -= sz;
        } else {
            self->z += sz;
        }
        if (sx == 0 && sy == 0 && sz == 0) {
            self->moveMode = 0;
        }
        break;
    }
    }
    switch (self->angleMode) {
    case 0:
    case 1:
        break;
    case 2:
        self->angle += self->angleStep;
        break;
    case 3:
        self->angle += self->angleStep;
        if (--self->angleTimer <= 0) {
            self->angleMode = 1;
        }
        break;
    case 4: {
        s32 dir = func_0206e7c8((u16) (self->angle >> 12), (u16) (self->toAngle >> 12));
        s32 diff = func_0206e79c(self->angle, self->toAngle);
        s32 step = Abs(self->angleStep);
        if (step >= diff) {
            step = diff;
        }
        if (dir != 0) {
            self->angle += step;
        } else {
            self->angle -= step;
        }
        if (step < 0x1000) {
            self->angleMode = 1;
        }
        break;
    }
    }
    func_020583d8(self, &self->sprite, (u16) (self->angle >> 12));
    switch (self->scaleMode) {
    case 0:
    case 1:
        break;
    case 2:
        self->scaleX += self->scaleStepX;
        self->scaleY += self->scaleStepY;
        break;
    case 3:
        self->scaleX += self->scaleStepX;
        self->scaleY += self->scaleStepY;
        if (--self->scaleTimer <= 0) {
            self->scaleMode = 1;
        }
        break;
    case 4: {
        s32 ax = Abs(self->toScaleX - self->scaleX);
        s32 ay = Abs(self->toScaleY - self->scaleY);
        s32 sx = Abs(self->scaleStepX);
        s32 sy = Abs(self->scaleStepY);
        if (sx >= ax) {
            sx = ax;
        }
        if (sy >= ay) {
            sy = ay;
        }
        if (self->toScaleX < self->scaleX) {
            self->scaleX -= sx;
        } else {
            self->scaleX += sx;
        }
        if (self->toScaleY < self->scaleY) {
            self->scaleY -= sy;
        } else {
            self->scaleY += sy;
        }
        if (sx == 0 && sy == 0) {
            self->scaleMode = 1;
        }
        break;
    }
    }
    func_020583b0(self, &self->sprite, self->scaleX, self->scaleY);
    self->dx = self->x - self->prevX;
    self->dy = self->y - self->prevY;
    self->wasMoving = self->moving;
    if (self->dx != 0 || self->dy != 0) {
        switch (func_020597ec(self)) {
        case 0:
            func_02059054(self, func_0205948c(self, self->dx, self->dy));
            break;
        case 1:
        case 2:
        case 3:
            break;
        }
        self->moving = 1;
    } else {
        self->moving = 0;
    }
    self->update();
    func_020597f4(self, self->kind);
    func_02059940(self, 0);
    s32 id = self->getId();
    if (id != 0xffff) {
        if (id != func_020585a0(self, &self->sprite)) {
            func_02058524(self, &self->sprite, id, self->loop);
        } else if (self->pending >= 0) {
            func_0205855c(self, &self->sprite, id, self->loop);
            self->pending = -1;
        }
    }
    self->prevX = self->x;
    self->prevY = self->y;
    self->prevZ = self->z;
}
}
