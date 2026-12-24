/* compiler: 2.0/sp2p2  */
/* func_020394a0 from valkyrie-profile-covenant-of-the-plume/src/auto/func_020394a0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef float f32;
typedef double f64;
extern f64 func_02017e6c(f64);
extern f32 _d2f(f64);
extern f64 _dsqrt(f64);
extern f32 _fadd(f32, f32);
extern f32 _fdiv(f32, f32);
extern f64 _f2d(f32);
extern s32 _ffix(f32);
extern f32 _fflt(s32);
extern f32 _fmul(f32, f32);
extern f32 _fsub(f32, f32);
void func_0203637c(s32 cutoff, s32 rate, s16 *coef1, s16 *coef2) {
    f32 a;
    f32 b;
    f32 c;
    f64 root;
    f64 cosine;
    f32 sum;
    f32 t;

    root   = _dsqrt(2.0);
    t      = _fmul(6.2831855f, _fflt(cutoff));
    cosine = func_02017e6c(_f2d(_fdiv(t, _fflt(rate))));
    t      = _d2f(root);
    a      = _fsub(t, _d2f(cosine));
    b      = _fsub(_d2f(_dsqrt(2.0)), 1.0f);
    sum    = _fadd(a, b);
    c      = _d2f(_dsqrt(_f2d(_fmul(sum, _fsub(a, b)))));
    c      = _fdiv(_fsub(a, c), b);
    *coef1 = _ffix(_fmul(4096.0f, _fmul(2.0f, c)));
    *coef2 = _ffix(_fmul(4096.0f, _fmul(_fsub(0.0f, c), c)));
}
