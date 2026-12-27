/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Date {
    s32 v;
};
struct Rec {
    u8 p0;
    u8 a : 1;
    u8 b : 1;
    u8 u : 1;
    u8 cnt : 5;
    u16 u2 : 1;
    u16 n : 6;
    u16 val;
    u8 p1[34];
};
struct G {
    u8 p[0x523C];
    Rec r[1];
};
struct Self {
    s32 f0;
    s32 id;
    u8 f8, f9;
};
extern "C" {
extern G *data_021c8c5c;
void func_020b9850(Date *, s32);
void func_020b9a28(Date *, s32);
s32 func_020ab6c0(void);
s32 func_020aae40(s32);
s32 func_020c9fec(s32);
s32 func_020ab0ac(s32);
void func_020cb24c(void);
}
static inline bool anyFlag() {
    return func_020aae40(0x253) != 0 || func_020aae40(0x254) != 0 || func_020aae40(0x255) != 0 || func_020aae40(0x256) != 0 ||
           func_020aae40(0x257) != 0 || func_020aae40(0x25B) != 0 || func_020aae40(0x25A) != 0 || func_020aae40(0x259) != 0 ||
           func_020aae40(0x258) != 0;
}
extern "C" void func_020fcd58(Self *self) {
    self->f9 = 0;
    self->f8 = 0;
    s32 x;
    s32 y;
    Rec *r;
    Date d;
    r = &data_021c8c5c->r[self->id - 1];
    func_020b9850(&d, self->id);
    x = r->val;
    y = x;
    if (r->a) {
        func_020b9a28(&d, 1);
        if (func_020ab6c0() == -1 && self->id != 1) {
            x += 200;
        }
    }
    if (r->a || r->b) {
        r->cnt = 0;
    } else {
        if (r->cnt) {
            s32 id = self->id;
            if (id != func_020ab6c0()) {
                if (id == 1 || (u32) (id - 33) <= 1) {
                    if (anyFlag()) {
                        if (func_020c9fec(10) != 0) {
                            func_020b9a28(&d, -1);
                            if (self->id != 1) {
                                x -= 200;
                            }
                        }
                    }
                } else if (id == 35 || id == 36 || id == 37 || id == 38 || id == 39 || id == 40 || id == 41 || id == 42 ||
                           id == 43 || id == 44 || id == 1 || id == 33 || id == 34 || id == 45) {
                    if (func_020ab0ac(100) != 0 && func_020c9fec(10) != 0) {
                        func_020b9a28(&d, -1);
                        if (self->id != 1) {
                            x -= 200;
                        }
                    }
                } else {
                    if (func_020c9fec(10) != 0) {
                        func_020b9a28(&d, -1);
                        if (self->id != 1) {
                            x -= 200;
                        }
                    }
                }
            }
        }
        r->cnt++;
    }
    r->a = 0;
    r->b = 0;
    if (func_020ab6c0() != -1) {
        if (self->id == func_020ab6c0()) {
            if (r->cnt > 4 && func_020c9fec(10) != 0) {
                x -= 1000;
            }
            switch (func_020ab6c0()) {
                case 2:
                    if (func_020aae40(0x24A) != 0) {
                        r->n++;
                    }
                    break;
                case 3:
                    if (func_020aae40(0x24B) != 0) {
                        r->n++;
                    }
                    break;
                case 4:
                    if (func_020aae40(0x24C) != 0) {
                        r->n++;
                    }
                    break;
                case 7:
                    if (func_020aae40(0x24D) != 0) {
                        r->n++;
                    }
                    break;
                case 14:
                    if (func_020aae40(0x24E) != 0) {
                        r->n++;
                    }
                    break;
                case 45:
                    if (func_020aae40(0x24F) != 0) {
                        r->n++;
                    }
                    break;
                case 51:
                    if (func_020aae40(0x250) != 0) {
                        r->n++;
                    }
                    break;
                case 50:
                    if (func_020aae40(0x251) != 0) {
                        r->n++;
                    }
                    break;
                case 49:
                    if (func_020aae40(0x252) != 0) {
                        r->n++;
                    }
                    break;
            }
        } else {
            x -= 100;
        }
        if (self->id == 1) {
            if (anyFlag()) {
                y++;
                if (y < 0) {
                    y = 0;
                }
                if (y > 0x200) {
                    y = 0x200;
                }
            }
        }
    }
    if (x < 0) {
        x = 0;
    }
    if (x > 0xFFFF) {
        x = 0xFFFF;
    }
    if (self->id == 1) {
        r->val = y;
    } else {
        r->val = x;
    }
    if (self->id == 47) {
        func_020cb24c();
    }
}
