/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Panel {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void refresh();
    u8 unk_004[0x853];
    s8 active;
    void setActive(int on) {
        active = on;
        refresh();
    }
};

struct Self {
    u8 unk_00[0xD];
    s8 cursor;
    s8 previous;
    u8 unk_0F;
    s8 level;
    s8 state;
    s8 column;
    u8 unk_13[0x31];
    Panel *panels[4];
};

extern "C" {
void func_ov008_020c7e50(Self *self, int open);
static inline int GetPrev(const Self *self) {
    return self->previous;
}
static inline int GetCur(const Self *self) {
    return self->cursor;
}

void func_ov008_020cbcac(Self *self) {
    if (self->state == 5) {
        self->panels[self->previous]->setActive(0);
        self->panels[self->cursor]->setActive(1);
        return;
    }
    if (GetPrev(self) == 3) {
        self->level--;
        self->column = 9;
        func_ov008_020c7e50(self, 1);
    } else {
        self->panels[self->previous]->setActive(0);
    }
    if (GetCur(self) == 3) {
        self->level--;
        self->column = 8;
        func_ov008_020c7e50(self, 1);
    } else {
        self->panels[self->cursor]->setActive(1);
    }
}
}
