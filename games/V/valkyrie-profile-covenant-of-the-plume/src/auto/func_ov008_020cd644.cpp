/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Sprite {
    virtual void unk_00();
    virtual void unk_04();
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C(s32 arg);
};

struct Screen {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ void *unk_18;
    /* 0x1C */ void *unk_1C;
    /* 0x20 */ Sprite *sprites[25];
};

extern "C" {
void func_0204e410(void *ptr);
void func_0204f954(Sprite *sprite);
void func_0204f970(Screen *screen, void *list);

void func_ov008_020cd644(Screen *self, void *list) {
    u8 i;

    if (self->unk_1C != NULL) {
        func_0204e410(self->unk_1C);
        self->unk_1C = NULL;
    }
    if (self->unk_18 != NULL) {
        func_0204e410(self->unk_18);
        self->unk_18 = NULL;
    }
    for (i = 0; i < 25; i++) {
        if (self->sprites[i] != NULL) {
            func_0204f954(self->sprites[i]);
            self->sprites[i]->unk_1C(0);
            self->sprites[i] = 0;
        }
    }
    func_0204f970(self, list);
}
}
