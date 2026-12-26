/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Text {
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
    virtual void v34(u8 speed);
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    u8 pad_04[0x138 - 4];
    s32 scroll;
    u8 dirty;

    void setScroll(s32 v) {
        scroll = v;
        dirty  = 1;
    }
};

struct Cursor {
    u8 pad_00[0x15];
    u8 unk_15;
    u8 pad_16[2];
    Text *unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
};

extern "C" {
extern u16 data_020b8258;
}

extern "C" void func_ov007_020beb04(Cursor *self) {
    if (self->unk_15 == 0) {
        return;
    }
    switch (self->unk_15) {
        case 1:
            if (self->unk_1C > 0) {
                self->unk_1C -= data_020b8258;
                return;
            }
            self->unk_18->v34(self->unk_28);
            self->unk_24 = 1;
            break;
        case 2:
            if (self->unk_1C > 0) {
                self->unk_18->setScroll(self->unk_18->scroll - self->unk_28);
                if (self->unk_18->scroll < 0) {
                    self->unk_18->setScroll(0);
                }
                self->unk_1C -= data_020b8258;
                return;
            }
            self->unk_18->v40();
            break;
        case 4:
            if (self->unk_1C > 0) {
                self->unk_1C -= data_020b8258;
                return;
            }
            self->unk_18->v3C();
            break;
        case 3:
            if (self->unk_1C > 0) {
                self->unk_1C -= data_020b8258;
                return;
            }
            self->unk_18->v38();
            break;
        case 5:
            if (self->unk_1C > 0) {
                self->unk_18->setScroll(self->unk_18->scroll - self->unk_28);
                if (self->unk_18->scroll < 0) {
                    self->unk_18->setScroll(0);
                }
                self->unk_1C -= data_020b8258;
                return;
            }
            break;
    }
    self->unk_15 = 0;
}
