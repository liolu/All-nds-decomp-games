#include "m2c.h"

void func_02089ccc(void *, s32, s32, s32, s32);
void func_02089ce4(void *, s32);
void func_02089d0c(void *, s32, f32, f32, f32);
void func_02089f74();
void func_02089f90();
void func_02089f58();
void func_02089fac();

typedef struct {
    s8 unk_00[0x2B8];
    s32 up[3];
    s32 eye[3];
    s32 unk_2D0[3];
    s32 unk_2DC[3];
    s32 view[1];
} Obj;

void func_ov024_022030b0(Obj *arg0) {
    f32 b;
    f32 c;
    f32 d;

    func_02089ccc(arg0->view, 0, 0, 0xFF, 0xBF);
    func_02089ce4(arg0->view, 1);
    d = 7.5399432f;
    c = 4.089999f;
    b = 1.3350785f;
    func_02089d0c(arg0->view, 0x1E, b, c, d);
    func_02089f74(arg0->view, arg0->up);
    func_02089f90(arg0->view, arg0->unk_2D0);
    func_02089f58(arg0->view, arg0->unk_2DC);
    func_02089fac(arg0->view, arg0->eye);
}
