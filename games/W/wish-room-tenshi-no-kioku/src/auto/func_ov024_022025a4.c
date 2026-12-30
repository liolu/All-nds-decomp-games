#include "m2c.h"

void func_020893fc(void *, s32, s32, s32, s32);
void func_02089414(void *, s32);
void func_0208943c(void *, s32, f32, f32, f32);
void func_020896a4();
void func_020896c0();
void func_02089688();
void func_020896dc();

typedef struct {
    s8 unk_00[0x2B8];
    s32 up[3];
    s32 eye[3];
    s32 unk_2D0[3];
    s32 unk_2DC[3];
    s32 view[1];
} Obj;

void func_ov024_022025a4(Obj *arg0) {
    f32 b;
    f32 c;
    f32 d;

    func_020893fc(arg0->view, 0, 0, 0xFF, 0xBF);
    func_02089414(arg0->view, 1);
    d = 7.5399432f;
    c = 4.089999f;
    b = 1.3350785f;
    func_0208943c(arg0->view, 0x1E, b, c, d);
    func_020896a4(arg0->view, arg0->up);
    func_020896c0(arg0->view, arg0->unk_2D0);
    func_02089688(arg0->view, arg0->unk_2DC);
    func_020896dc(arg0->view, arg0->eye);
}
