#include "m2c.h"

typedef struct {
    u8 pad_000[0x2AC];
    s16 unk_2AC;
    u8 pad_2AE[6];
    s32 unk_2B4;
    u8 pad_2B8[0x48];
    s32 unk_300;
    u8 pad_304[0xC9C - 0x304];
    u32 seed;
    u32 mul;
    u32 add;
    u8 pad_CA8[0xCB2 - 0xCA8];
    s16 unk_CB2;
    s16 unk_CB4;
    s16 unk_CB6;
} Obj;

extern s32 data_ov002_022050c0[];
void func_020274f4(void *, s32);
void func_02065a08(Obj *, s32, s32);
void func_02065a58(Obj *, s32);
void func_ov002_02200104();
void func_ov002_022001c4();

static inline u16 Random(Obj *self, u16 max) {
    self->seed = self->mul * self->seed + self->add;
    return ((self->seed >> 16) * max) >> 16;
}

s32 func_ov002_02204b90(Obj *self) {
    switch (self->unk_CB6) {
        case 0:
            if (++self->unk_2B4 >= 0x1E) {
                self->unk_2B4 = 0;
                func_ov002_02200104();
                func_ov002_022001c4();
                self->unk_CB2 = Random(self, 2) + 1;
                switch (self->unk_300) {
                    case 0:
                        func_02065a58(self, data_ov002_022050c0[28]);
                        break;
                    case 1:
                    case 3:
                        func_02065a58(self, data_ov002_022050c0[30]);
                        break;
                }
                func_02065a08(self, 0xB, 2);
                self->unk_CB6++;
            }
            break;
        case 1:
            func_020274f4((u8 *) self + 0xC, -1);
            switch (self->unk_300) {
                case 0:
                    func_02065a58(self, data_ov002_022050c0[27]);
                    break;
                case 1:
                case 3:
                    func_02065a58(self, data_ov002_022050c0[29]);
                    break;
            }
            func_02065a08(self, 1, 2);
            self->unk_2B4 = 0;
            self->unk_CB6++;
        case 2:
            if (++self->unk_2B4 >= 0x1E) {
                self->unk_2B4 = 0;
                switch (self->unk_300) {
                    case 0:
                    case 1:
                    case 3:
                        self->unk_2AC = 2;
                        break;
                    case 2:
                        self->unk_2AC = 3;
                        break;
                }
                self->unk_CB6 = 0;
            }
            break;
    }
    return 0;
}
