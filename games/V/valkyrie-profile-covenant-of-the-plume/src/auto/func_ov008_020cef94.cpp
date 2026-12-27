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
    /* 0x000 */ u8 unk_000[0x1A];
    /* 0x01A */ u8 unk_01A;
    /* 0x01B */ u8 unk_01B[9];
    /* 0x024 */ Sprite *sprites[4];
    /* 0x034 */ u8 unk_034[0x821];
    /* 0x855 */ u8 unk_855;
};

extern "C" {
void func_0204e410(void *ptr);
void func_0204f954(Sprite *sprite);
void func_0204f970(Screen *screen, void *list);
extern void *data_ov008_020d3d00;

void func_ov008_020cef94(Screen *self, void *list) {
    u8 i;

    if (data_ov008_020d3d00 != NULL) {
        func_0204e410(data_ov008_020d3d00);
        data_ov008_020d3d00 = NULL;
    }
    for (i = 0; i < 4; i++) {
        if (self->sprites[i] != NULL) {
            func_0204f954(self->sprites[i]);
            self->sprites[i]->unk_1C(0);
            self->sprites[i] = 0;
        }
    }
    self->unk_01A = 0;
    self->unk_855 = 0;
    func_0204f970(self, list);
}
}
