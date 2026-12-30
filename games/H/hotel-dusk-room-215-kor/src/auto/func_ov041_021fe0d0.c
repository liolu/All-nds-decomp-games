#include "m2c.h"

typedef struct {
    u8 unk_000[0xC];
    u8 unk_00C[0x2A0];
    s16 state;
    s16 step;
    s16 phase;
    s16 timer;
    u8 unk_2B4[0x162];
    s16 mode;
    u8 unk_418[0x15C];
    u8 hidden;
    u8 unk_575[0x4B];
    s16 alpha;
    u16 color;
    s16 inset;
    u8 unk_5C6[8];
    u8 found;
    u8 unk_5CF[3];
    u8 flag;
} Obj;

typedef struct {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
} Rect;

s32 func_02009834();
void func_0208ad44();
void func_0200a038();
void func_ov041_021feb50();
void func_ov041_021ff0e8();
void func_ov041_021ff300();
void func_ov041_021ff600();
void func_ov041_021fd7b4();
void func_020278e0();
void func_02027610();
void func_02026ed4();
void func_0206598c();
void func_02027698();
extern u8 data_020fdc9a[];
extern u8 data_02101f88[];
extern u8 data_020fe0a0[];
extern Rect data_ov041_021ffcd0;

s32 func_ov041_021fe0d0(Obj *arg0) {
    switch (arg0->step) {
        case 0:
            if (func_02009834(data_020fdc9a, &data_ov041_021ffcd0) != 0) {
                arg0->hidden = arg0->hidden == 0 ? 1 : 0;
                arg0->phase  = 1;
                func_0208ad44(data_02101f88, 0);
            }
            switch (arg0->phase) {
                case 1:
                    if (arg0->hidden != 0) {
                        func_0200a038(data_020fe0a0, 1, 0x38);
                        arg0->timer = 0x1F;
                        arg0->phase++;
                    } else {
                        func_0200a038(data_020fe0a0, 2, 0x38);
                        arg0->timer = 0;
                        arg0->phase = 0x14;
                    }
                    break;
                case 2:
                    arg0->alpha += (0x1F - arg0->alpha) / 2 + 1;
                    if (arg0->alpha > 0x1F) {
                        arg0->alpha = 0x1F;
                    }
                    arg0->color = arg0->timer | (arg0->timer << 5) | (arg0->timer << 10);
                    arg0->timer--;
                    if (arg0->timer <= 0) {
                        arg0->phase++;
                    }
                    break;
                case 3:
                    arg0->alpha--;
                    if (arg0->alpha <= 0) {
                        if (arg0->mode == 1) {
                            arg0->phase = 6;
                        } else {
                            arg0->timer = 0x1E;
                            arg0->phase++;
                        }
                    }
                    break;
                case 4:
                    func_ov041_021feb50(arg0);
                    func_ov041_021ff0e8(arg0);
                    func_ov041_021ff300(arg0);
                    func_ov041_021ff600(arg0);
                    break;
                case 6:
                    arg0->timer--;
                    if (arg0->timer <= 0) {
                        arg0->hidden = 0;
                        arg0->found  = 1;
                        arg0->phase  = 1;
                    }
                    break;
                case 0x14:
                    arg0->alpha += (0x1F - arg0->alpha) / 2 + 1;
                    if (arg0->alpha > 0x1F) {
                        arg0->alpha = 0x1F;
                    }
                    arg0->color = arg0->timer | (arg0->timer << 5) | (arg0->timer << 10);
                    arg0->timer++;
                    if (arg0->timer >= 0x1F) {
                        arg0->phase++;
                    }
                    break;
                case 0x15:
                    arg0->alpha -= 5;
                    arg0->inset += (0x38 - arg0->inset) / 2;
                    if (arg0->alpha <= 0) {
                        func_ov041_021fd7b4(arg0);
                        arg0->alpha = 0;
                        arg0->inset = 0;
                        if (arg0->mode == 1 && arg0->found != 0) {
                            arg0->phase++;
                            arg0->timer = 0x1E;
                        }
                    }
                    break;
                case 0x16:
                    arg0->timer--;
                    if (arg0->timer <= 0) {
                        arg0->phase = 0;
                        arg0->step  = 3;
                        func_020278e0(arg0->unk_00C, 0);
                    }
                    break;
            }
            break;
        case 2:
            arg0->timer++;
            func_ov041_021ff0e8(arg0);
            switch (arg0->phase) {
                case 0:
                    func_02027610(arg0->unk_00C, 0x3C);
                    if (arg0->flag != 0) {
                        func_020278e0(arg0->unk_00C, 3);
                    } else {
                        func_020278e0(arg0->unk_00C, 0);
                    }
                    func_02026ed4(arg0->unk_00C, -1);
                    arg0->phase++;
                    break;
                case 1:
                    if (arg0->timer >= 0) {
                        func_0206598c(arg0);
                        arg0->phase++;
                    }
                    break;
                case 2:
                    if (arg0->timer >= 0xAA) {
                        arg0->timer = 0;
                        arg0->phase = 0;
                        func_0208ad44(data_02101f88, 0);
                        arg0->step = 3;
                    }
                    break;
            }
            break;
        case 1:
            func_020278e0(arg0->unk_00C, 2);
            arg0->step = 3;
            break;
        case 3:
            func_02027698(arg0->unk_00C, 0x3C);
            arg0->state = 6;
            break;
    }
    return 0;
}
