#include "m2c.h"

void func_0208a7c0(void *, s32, s32, s32, s32);
void func_0208a7d8(void *, s32);
void func_0208a800(void *, s32, f32, f32, f32);
void func_0208aa68();
void func_0208aa84();
void func_0208aa4c();
void func_0208aaa0();

typedef struct {
    s8 unk_00[0x2B8];
    s32 up[3];
    s32 eye[3];
    s32 unk_2D0[3];
    s32 unk_2DC[3];
    s32 view[1];
} Obj;

void func_ov024_02205af0(Obj *arg0) {
    f32 b;
    f32 c;
    f32 d;

    func_0208a7c0(arg0->view, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(arg0->view, 1);
    d = 7.5399432f;
    c = 4.089999f;
    b = 1.3350785f;
    func_0208a800(arg0->view, 0x1E, b, c, d);
    func_0208aa68(arg0->view, arg0->up);
    func_0208aa84(arg0->view, arg0->unk_2D0);
    func_0208aa4c(arg0->view, arg0->unk_2DC);
    func_0208aaa0(arg0->view, arg0->eye);
}
