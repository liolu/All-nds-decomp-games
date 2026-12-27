#include "m2c.h"

typedef struct {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
} Rect;

typedef struct {
    u8 unk_00[0x4BA];
    s16 count;
    Rect *rects;
} Obj;

void func_0202750c();
void func_020895f4();
void func_020842e0();
void func_02084d54();
extern u8 data_020fe578[];

void func_ov039_021fd6cc(Obj *arg0) {
    s16 i;

    func_0202750c((u8 *) arg0 + 0xC);
    func_020895f4((u8 *) arg0 + 0x340);
    func_020842e0(data_020fe578, 6, 0xA, 0x2000, 0x1F, 1, 0x7FFF, 0);
    func_020842e0(data_020fe578, 6, 0xB, 0x3000, 0x1F, 1, 0x7FFF, 0);
    if (arg0->unk_00[0x2C3] != 0) {
        for (i = 0; i < arg0->count; i++) {
            func_02084d54(data_020fe578, 6, 0xA, arg0->rects[i].top, arg0->rects[i].left,
                          arg0->rects[i].bottom - arg0->rects[i].top, arg0->rects[i].right - arg0->rects[i].left, 0, 0, 1, 1,
                          0x1000, 0, 0xA, 0x7FFF, 0, -1);
        }
    }
    *(volatile s32 *) 0x04000448 = 1;
}
