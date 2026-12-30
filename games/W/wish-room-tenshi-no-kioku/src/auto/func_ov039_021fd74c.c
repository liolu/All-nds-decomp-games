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

void func_020275ec();
void func_02089a44();
void func_02084730();
void func_020851a4();
extern u8 data_020fea78[];

void func_ov039_021fd74c(Obj *arg0) {
    s16 i;

    func_020275ec((u8 *) arg0 + 0xC);
    func_02089a44((u8 *) arg0 + 0x340);
    func_02084730(data_020fea78, 6, 0xA, 0x2000, 0x1F, 1, 0x7FFF, 0);
    func_02084730(data_020fea78, 6, 0xB, 0x3000, 0x1F, 1, 0x7FFF, 0);
    if (arg0->unk_00[0x2C3] != 0) {
        for (i = 0; i < arg0->count; i++) {
            func_020851a4(data_020fea78, 6, 0xA, arg0->rects[i].top, arg0->rects[i].left,
                          arg0->rects[i].bottom - arg0->rects[i].top, arg0->rects[i].right - arg0->rects[i].left, 0, 0, 1, 1,
                          0x1000, 0, 0xA, 0x7FFF, 0, -1);
        }
    }
    *(volatile s32 *) 0x04000448 = 1;
}
