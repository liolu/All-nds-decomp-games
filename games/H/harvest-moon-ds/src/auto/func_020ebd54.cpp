/* compiler: 2.0/sp1p5 */
// actor behaviour update; types of the helpers unchecked
#include "m2c.h"

struct Info {
    s8 type;
    s8 active;
};
struct Obj {
    s32 f0;
    s32 f4;
    s32 x;
    s32 y;
};
struct Dir {
    char pad0[5];
    s8 dir;
};
struct Glob {
    char pad0[0xfdc];
    s16 camX;
    s16 camY;
    s8 fE0;
    s8 fE1;
};

class Actor {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(s32 a, s32 b);
    s32 f4;
    char pad8[8];
    s32 f10;
    s32 f14;
    char pad18[0x24];
    s32 f3c;
    char pad40[0x38];
    Info *info;
    s16 f7c;
    s16 f7e;
    s8 f80;
    s8 f81;
    s16 f82;
    s16 f84;
};

extern "C" {
extern Glob *data_021c8c5c;
extern s8 data_0217c7e8[];
Obj *func_020ebacc(Actor *, void *);
void func_020b9200(s32);
void func_020b9744(s32);
Dir *func_020f3610(Actor *);
void func_020f3a94(Actor *, s32);
void func_020f39e4(Actor *, s32);
s32 func_020ed41c(Actor *, Obj *, s32 *, s32 *);
s32 func_020ed594(Actor *, Obj *, s32 *, s32 *);
void func_020ed190(Actor *, Obj *, s32 *, s32 *);
void func_020ccb68(Obj *, s32, s32, s32, s32, u8 *, s32, s32, s32);
void func_020f3c58(Actor *, s32);
void func_020f3c68(Actor *, s32);
void func_020f36fc(Actor *, s32);
void func_020f3728(Actor *, s32);
void func_02002228(void *, void *);
}

struct Msg {
    s8 *p;
    s32 n;
    s8 rest[32];
};

extern "C" void func_020ebd54(Actor *self, u8 *mgr) {
    Obj *o;
    s32 x;
    s32 y;
    s32 px;
    s32 py;
    s32 dx;
    s32 dy;

    if (self->info->active == 0) {
        return;
    }
    if (data_021c8c5c->fE0 < 0x3a || data_021c8c5c->fE0 > 0x3f) {
        return;
    }
    o = func_020ebacc(self, mgr);
    if (o == NULL) {
        return;
    }
    x  = self->f10;
    y  = self->f14;
    px = data_021c8c5c->camX << 8;
    py = data_021c8c5c->camY << 8;
    dx = (x >> 8) - (o->x >> 8);
    dy = (y >> 8) - (o->y >> 8);
    if (dx >= 0 && dx < 0x100 && dy >= 0 && dy < 0xc0) {
        func_020b9200(self->info->type);
    }
    switch (self->f80) {
        case 0:
            switch (self->info->type) {
                case 0:
                    if (self->f7e == 0) {
                        switch (func_020f3610(self)->dir) {
                            case 0:
                                x -= 0x80;
                                break;
                            case 1:
                                x += 0x80;
                                break;
                        }
                        if (func_020ed41c(self, o, &x, &y) == 1) {
                            func_020f3a94(self, 0);
                            func_020f39e4(self, (func_020f3610(self)->dir + 1) & 1);
                        }
                    } else {
                        self->f7e--;
                    }
                    break;
                case 2:
                    if (self->f7e == 0) {
                        switch (func_020f3610(self)->dir) {
                            case 0:
                                x -= 0x100;
                                break;
                            case 1:
                                x += 0x100;
                                break;
                        }
                        if (func_020ed41c(self, o, &x, &y) == 1) {
                            func_020f3a94(self, 0);
                            func_020f39e4(self, (func_020f3610(self)->dir + 1) & 1);
                        }
                    } else {
                        self->f7e--;
                    }
                    break;
                case 1:
                    if (self->f7e == 0) {
                        switch (func_020f3610(self)->dir) {
                            case 0:
                                y -= 0x80;
                                break;
                            case 1:
                                y += 0x80;
                                break;
                        }
                        if (func_020ed594(self, o, &x, &y) == 1) {
                            func_020f3a94(self, 0);
                            func_020f39e4(self, (func_020f3610(self)->dir + 1) & 1);
                        }
                    } else {
                        self->f7e--;
                    }
                    break;
                case 3:
                    if (self->f7e == 0) {
                        switch (func_020f3610(self)->dir) {
                            case 0:
                                y -= 0x100;
                                break;
                            case 1:
                                y += 0x100;
                                break;
                        }
                        if (func_020ed594(self, o, &x, &y) == 1) {
                            func_020f3a94(self, 0);
                            func_020f39e4(self, (func_020f3610(self)->dir + 1) & 1);
                        }
                    } else {
                        self->f7e--;
                    }
                    break;
                case 4: {
                    if (self->f7e == 0) {
                        u8 d1;

                        func_020f3a94(self, 1);
                        d1 = func_020f3610(self)->dir;
                        func_020ccb68(o, x, y, px, py, &d1, 0xb, 0x60, 0x10);
                        func_020f39e4(self, d1);
                        self->f7e = 1;
                        self->f7c = 0;
                    }
                    if (self->f7c < 0x10) {
                        if (self->f3c == 1) {
                            switch (func_020f3610(self)->dir) {
                                case 0:
                                    y -= 0x80;
                                    break;
                                case 1:
                                    x += 0x80;
                                    break;
                                case 2:
                                    y += 0x80;
                                    break;
                                case 3:
                                    x -= 0x80;
                                    break;
                            }
                        }
                        func_020ed190(self, o, &x, &y);
                        self->f7c++;
                    } else {
                        self->f7e--;
                    }
                    break;
                }
                case 5:
                case 6:
                case 7:
                case 8:
                case 9: {
                    if (self->f7e == 0) {
                        u8 d2;

                        func_020f3a94(self, 1);
                        d2 = func_020f3610(self)->dir;
                        func_020ccb68(o, x, y, px, py, &d2, 0xb, 0x60, 0x10);
                        func_020f39e4(self, d2);
                        self->f7e = 1;
                        self->f7c = 0;
                    }
                    if (self->f7c < 0x10) {
                        if (self->f3c == 1) {
                            switch (func_020f3610(self)->dir) {
                                case 0:
                                    y -= 0x100;
                                    break;
                                case 1:
                                    x += 0x100;
                                    break;
                                case 2:
                                    y += 0x100;
                                    break;
                                case 3:
                                    x -= 0x100;
                                    break;
                            }
                        }
                        func_020ed190(self, o, &x, &y);
                        self->f7c++;
                    } else {
                        self->f7e--;
                    }
                    break;
                }
            }
            break;
        case 1:
            if (self->f7e == 0) {
                self->f80 = 0;
                self->f7e = 1;
            }
            if (self->f84 < 10) {
                self->f84++;
                if (self->f84 == 9) {
                    self->v5(0, 0x3c);
                }
            } else if (self->f7c < 0x10) {
                s8 old = func_020f3610(self)->dir;

                func_020f39e4(self, data_021c8c5c->fE1);
                switch (func_020f3610(self)->dir) {
                    case 0:
                        y -= self->f82;
                        break;
                    case 1:
                        x += self->f82;
                        break;
                    case 2:
                        y += self->f82;
                        break;
                    case 3:
                        x -= self->f82;
                        break;
                }
                if (self->f82 < 0) {
                    self->f82 = 0;
                } else {
                    self->f82 -= 0x20;
                }
                func_020ed190(self, o, &x, &y);
                self->f7c++;
                func_020f39e4(self, old);
            } else {
                self->f7e--;
            }
            break;
        case 2:
            if (self->f7e != 0) {
                self->f7e--;
            } else {
                self->f80 = 0;
                self->f7c = 0x10;
                self->f7e = 0x3c;
            }
            break;
        case 3:
            self->f81++;
            switch (self->f81) {
                case 5:
                case 15:
                case 25:
                    func_020f3c68(self, 1);
                    break;
                case 10:
                case 20:
                case 30:
                    func_020f3c58(self, 1);
                    break;
                case 35: {
                    func_020f3c68(self, 1);
                    self->info->active = 0;
                    func_020b9744(self->info->type);
                    Msg m;
                    m.p = data_0217c7e8;
                    m.n = 0x16;
                    func_02002228(mgr + 0x367c, &m);
                    break;
                }
            }
            break;
    }
    if (x - 0x800 > px + 0x700 || x + 0x800 < px - 0x700 || y - 0x400 > py + 0x200 || y + 0x400 < py - 0x200) {
        func_020f36fc(self, x);
        func_020f3728(self, y);
        return;
    }
    if (self->f80 == 3) {
        return;
    }
    if (self->f80 == 1) {
        func_020f36fc(self, x);
        func_020f3728(self, y);
        return;
    }
    self->f80 = 2;
    self->f7c = 0;
    self->f7e = 0;
    switch (self->info->type) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            break;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            func_020f3a94(self, 2);
            break;
    }
}
