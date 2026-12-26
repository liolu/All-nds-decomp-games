/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Shape {
    u8 unk_00[0x78];
};

struct Node {
    u8 unk_00[0xC];
    s16 alpha;
    u8 unk_0E[2];
};

struct Material {
    u8 unk_00[0x54];
};

struct Texture {
    virtual ~Texture();
    s32 refs;
};

struct Sprite {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void release(s32 arg);
};

struct Ent {
    u8 unk_00[0x1C];
    u16 unk_1C;
    u8 unk_1E[0x54 - 0x1E];
    u8 alpha;
};

struct Part {
    u8 unk_00[0x14];
    Shape shape;
};

struct Panel {
    void *vtable;
    Shape shape;
    Part *parts[2][3];
    Part *marks[2][3];
    Node nodes[2];
    Material materials[2];
    Texture *texture;
    s32 unk_178;
    Sprite *sprite;
    s32 file;
    Ent *icons[4];
    s32 page;
    u16 state;
    u16 timer;
    u8 unk_19C;
    u8 done;
    u8 skip;
    u8 ready;
    s32 unk_1A0;
    u8 unk_1A4;
    u8 unk_1A5[0x1B6 - 0x1A5];
    u8 unk_1B6[2];
};

struct Party {
    u8 unk_00[0x28];
    void *unk_28;
    u8 unk_2C[0x54 - 0x2C];
    void *unk_54;
    u8 unk_58[4];
    void *unk_5C;
};

struct Fade {
    u8 unk_00[0x2A];
    u8 unk_2A;
    u8 unk_2B[0xF];
    u8 unk_3A;
};

struct Work {
    u8 unk_000[0xA54];
    Fade *fade;
};

struct Pad {
    u8 unk_00[6];
    u16 pressed;
};

extern "C" {
extern Work data_020bcc00;
extern Pad data_020bd600;
extern Fade *data_020bd654;
extern Party *data_020bd660;
extern const u8 data_ov002_020f0724[];

void func_02028b70(void);
void func_0204e410(void *p);
void func_0204f954(Sprite *sprite);
void func_02064b7c(Texture *texture);
void func_02066b04(Fade *fade, s32 a, s32 b, s32 c);
void func_02066b68(Fade *fade, s32 a, s32 b);
void func_02076238(Shape *shape);
void func_ov002_020c6ca8(Party *party, s32 a);
void func_ov002_020c7730(Party *party, s32 a, s32 b, s32 c);
void func_ov002_020cd2ec(Party *party);
s32 func_ov002_020cd61c(Party *party);
s32 func_ov002_020d9a2c(void *p, void *name, const u8 *table, s32 a);
void func_ov002_020e2324(Panel *self, u16 row, u16 column, s32 a);
void func_ov002_020e2af0(Panel *self, s32 cmd, s32 value, s32 arg3);
void func_ov002_020e2c48(Panel *self);
void func_ov002_020e2dfc(Panel *self, s32 file);
void func_ov002_020e9bf4(void *p);
void func_ov002_020e9c2c(void *p);
void func_ov002_020e9c88(void *p);
s32 func_ov002_020e9d8c(void *p);
void func_ov002_020e9fbc(void *p, s32 a, s32 b);

static inline void Part_Delete(Part **slot) {
    if (*slot != 0) {
        Part *part = *slot;
        if (part != 0) {
            func_02076238(&part->shape);
            func_0204e410(part);
        }
        *slot = 0;
    }
}

static inline s32 Fade_IsDone(const Fade *fade) {
    return fade->unk_2A != 0 && fade->unk_3A != 0;
}

static inline void SetTimer(Panel *self, u16 timer) {
    self->timer = timer;
}

/* Runs the panel that shows the results of a turn. */
void func_ov002_020e331c(Panel *self) {
    s32 i;
    Panel *p;
    s32 column;
    s32 j;
    s32 row;
    u8 count;
    s32 n;
    if ((data_020bd600.pressed & 0xC03) && self->skip == 0) {
        if (self->state >= 2 && self->state <= 3) {
            self->timer = 0;
            self->state = 4;
            self->skip  = 1;
        }
        if (self->state == 7) {
            self->timer = 0;
        }
    }
    if (self->timer == 0) {
        switch (self->state) {
            case 0:
                break;
            case 1: {
                Party *const *pp = &data_020bd660;
                if (func_ov002_020cd61c((*pp)) == 0) {
                    func_ov002_020e9bf4((*pp)->unk_5C);
                    self->file = func_ov002_020d9a2c((*pp)->unk_28, self->unk_1B6, data_ov002_020f0724, 0);
                    func_ov002_020e2dfc(self, self->file);
                    func_02028b70();
                    self->timer = 0x32;
                    self->state = 2;
                }
                break;
            }
            case 2:
                func_ov002_020e2af0(self, 0, 2, 1);
                func_ov002_020e2af0(self, 1, 0xF, 4);
                func_ov002_020e2af0(self, 4, 8, 0);
                func_ov002_020e2af0(self, 3, 1, 0);
                self->timer = 0x10;
                self->state = 3;
                break;
            case 3:
                func_02066b04(data_020bcc00.fade, 0, 0x10, 0x10);
                self->timer = 0x10;
                self->state = 5;
                break;
            case 4:
                func_02066b04(data_020bcc00.fade, 0, 0x10, 4);
                self->state = 5;
                break;
            case 5: {
                Fade *const *pf = &data_020bd654;
                if ((*pf)->unk_2A != 0 && (*pf)->unk_3A != 0) {
                    func_ov002_020e2c48(self);
                    self->nodes[0].alpha = 0;
                    self->nodes[1].alpha = 0;
                    func_ov002_020e2af0(self, 5, 0, 0);
                    func_02066b68((*pf), 0, self->skip == 1 ? 4 : 0x10);
                    self->timer = 2;
                    self->state = 6;
                }
                break;
            }
            case 6:
                if (data_020bcc00.fade->unk_2A != 0 && data_020bcc00.fade->unk_3A != 0) {
                    if (self->sprite != 0) {
                        func_0204f954(self->sprite);
                        self->sprite->release(0);
                        self->sprite = 0;
                    }
                    func_02064b7c(self->texture);
                    if (self->texture != 0) {
                        Texture *texture = self->texture;
                        if (texture->refs == 0) {
                            delete texture;
                        } else if (--texture->refs == 0) {
                            delete texture;
                        }
                        self->texture = 0;
                    }
                    p = self;
                    for (i = 0; i < 2; i++, p = (Panel *) ((u8 *) p + 12)) {
                        for (j = 0; j < 3; j++) {
                            Part_Delete(&p->parts[0][j]);
                            Part_Delete(&p->marks[0][j]);
                        }
                    }
                    func_02028b70();
                    if (self->skip == 1) {
                        self->timer = 0x1E;
                    } else {
                        self->timer = 0x3C;
                    }
                    self->ready = 0;
                    self->state = 7;
                }
                break;
            case 7: {
                Party *const *pp = &data_020bd660;
                if (func_ov002_020cd61c((*pp)) == 0) {
                    func_ov002_020cd2ec((*pp));
                    self->unk_1A4 = 1;
                    self->state   = 8;
                }
                break;
            }
            case 8: {
                count = 0;
                for (n = 0; n < 4; n++) {
                    Ent *ent = self->icons[n];
                    if (ent->alpha == 1) {
                        ent->unk_1C = 1;
                        count++;
                    } else {
                        ent->alpha--;
                    }
                }
                if (count == 4) {
                    Party *const *pp;
                    func_02028b70();
                    pp = &data_020bd660;
                    func_ov002_020c6ca8((*pp), 1);
                    if (func_ov002_020e9d8c((*pp)->unk_5C) == 1) {
                        self->timer = 0x1E;
                        self->state = 9;
                    } else {
                        self->state = 10;
                    }
                }
                break;
            }
            case 9: {
                Party *const *pp = &data_020bd660;
                func_ov002_020e9fbc((*pp)->unk_54, 0x14, 0);
                func_ov002_020e9c88((*pp)->unk_5C);
                self->timer = 0x56;
                self->state = 10;
                break;
            }
            case 10: {
                Party *const *pp = &data_020bd660;
                Party *party;
                func_ov002_020e9c2c((*pp)->unk_5C);
                party = (*pp);
                func_ov002_020c7730(party, 1, 1, 1);
                func_ov002_020c7730(party, 0, 1, 1);
                self->done  = 1;
                self->state = 11;
                func_02028b70();
                break;
            }
            case 11:
                break;
        }
    } else {
        self->timer--;
    }
    if (self->ready == 0) {
        return;
    }
    for (row = 0; row < 2; row++) {
        for (column = 0; column < 3; column++) {
            func_ov002_020e2324(self, row, column, 0);
        }
    }
}
}
