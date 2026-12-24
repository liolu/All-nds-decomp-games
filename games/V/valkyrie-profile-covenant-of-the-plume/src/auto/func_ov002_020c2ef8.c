/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00[0x1C];
    s32 unk_70;
    u16 unk_74;
    u16 unk_76;
    u8 unk_78;
    u8 unk_79;
    u8 unk_7A;
} Model;

typedef struct {
    u16 unk_00;
    u8 unk_02;
    u8 unk_03;
} Frame;

typedef struct {
    u16 unk_00;
    u16 unk_02;
} Motion;

typedef struct {
    s32 unk_00;
    Motion *unk_04;
    Frame *unk_08;
    Frame *unk_0C;
} Script;

typedef struct {
    u8 unk_00;
    u8 unk_01[4];
    u8 unk_05;
    u8 unk_06[2];
} Hit;

typedef struct {
    s32 unk_00[6];
    void *unk_18;
    u8 unk_1C;
    u8 unk_1D;
    Model *unk_20;
    s32 unk_24;
    Hit unk_28[16];
    Script *unk_A8;
    Frame *unk_AC;
    s32 unk_B0[3];
    u8 unk_BC;
    u8 unk_BD;
    u8 unk_BE;
    u8 unk_BF;
    s32 unk_C0;
    u8 unk_C4[3];
    u8 unk_C7;
    u8 unk_C8;
    u8 unk_C9;
    u8 unk_CA;
    u8 unk_CB;
} Actor;

typedef struct {
    s32 unk_00[0x12];
    void *unk_48;
    s32 unk_4C[2];
    void *unk_54;
} Scene;

typedef struct {
    s32 unk_00[0x298];
    Scene *unk_A60;
} Game;

extern void func_ov002_020db25c(void *, void *, s32, Frame *, Model *, u8, s32);
extern int func_ov002_020db5fc(void *, void *, Model *, u8);
extern void func_ov002_020e9fbc(void *, u8, u8);
extern void func_ov002_020ea970(void *, s32, s32, s32);
extern Game data_020bcc00;
extern Scene *data_020bd660;
extern u8 data_ov002_020f0514[];
extern u8 data_ov002_020f0518[][20];

static inline s32 Model_IsVisible(Model *model) {
    return model->unk_7A != 0 ? 1 : 0;
}

static inline void Actor_SetFrame(Actor *self, u16 motion, u16 index) {
    Script *script;
    Frame *entry;

    script       = self->unk_A8;
    motion       = script->unk_04[motion].unk_00;
    entry        = &script->unk_08[motion + index];
    self->unk_AC = &script->unk_0C[entry->unk_00];
    self->unk_C8 = entry->unk_02 & 0xF;
    self->unk_C7 = (entry->unk_02 >> 4) & 7;
    self->unk_C9 = (entry->unk_02 & 0x80) ? 1 : 0;
    if (self->unk_C7 != 0) {
        if (self->unk_BD < 5 || self->unk_BD == 0xFF) {
            self->unk_BD++;
        } else {
            self->unk_BD = 0;
        }
    }
    self->unk_BF = entry->unk_03;
}

void func_ov002_020c2ef8(Actor *self) {
    s32 j;
    Frame *frame;
    int i;
    void *effects;
    int k;
    Scene *const *scene;

    if (self->unk_20->unk_70 == 1 || self->unk_20->unk_70 == 3) {
        if (self->unk_20->unk_70 == 1) {
            if (self->unk_CB == 1) {
                func_ov002_020ea970(data_020bcc00.unk_A60->unk_54, 6, 0, 0);
            }
            self->unk_CA = 0;
        } else if (self->unk_20->unk_70 == 3) {
            self->unk_CA++;
        }
        Actor_SetFrame(self, self->unk_20->unk_74, self->unk_20->unk_76);
    }
    if (Model_IsVisible(self->unk_20) == 1) {
        scene   = &data_020bd660;
        frame   = self->unk_AC;
        effects = (*scene)->unk_48;
        for (i = 0; i < self->unk_C8; i++) {
            func_ov002_020db25c(effects, self->unk_18, 1, frame, self->unk_20, self->unk_1C, 0);
            frame++;
        }
        for (j = 0; j < self->unk_C7; j++) {
            func_ov002_020db25c(effects, self->unk_18, 0, frame, self->unk_20, self->unk_1C, self->unk_1D);
            frame++;
        }
        if (self->unk_C9 == 1) {
            func_ov002_020e9fbc((*scene)->unk_54, data_ov002_020f0518[frame->unk_02][frame->unk_03],
                                data_ov002_020f0514[frame->unk_02]);
            self->unk_C9 = 0;
            if (data_ov002_020f0518[frame->unk_02][frame->unk_03] == 6 && data_ov002_020f0514[frame->unk_02] == 0) {
                self->unk_CB = 1;
            }
        }
        func_ov002_020db5fc(effects, self->unk_18, self->unk_20, self->unk_1C);
    }
    for (k = 0; k < 16; k++) {
        if (self->unk_28[k].unk_05 != 0) {
            self->unk_28[k].unk_05--;
        } else {
            self->unk_28[k].unk_00 = 0;
        }
    }
}
