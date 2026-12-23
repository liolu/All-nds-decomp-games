/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020aab60 from https://github.com/persecom/radiant-historia-decomp src/auto/main_020AA464.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef double f64;
extern s32 (*const data_02143898[])(u8 *);
extern s32 (*const data_021438b0[])(u8 *);
extern s32 (*const data_0214388c[])(u8 *);
extern s32 (*const data_02143880[])(u8 *);
extern s32 func_02079cfc(void *, s32, s32, s32, s32, s32);
extern f32 _fflt(s32);
extern f32 func_0201a0dc(f32, f32), func_0201a770(f32, f32), func_0201a4ec(f32, f32), func_0201a2bc(f32, f32);
extern f64 func_02019604(f32);
extern f64 func_02017ca8(f64), func_02018320(f64);
extern f32 func_02018eec(f64);
extern s32 _ffix(f32);
s32 func_02079cfc(void *out, s32 start, s32 end, s32 duration, s32 time, s32 mode) {
    s32 delta = end - start;
    f32 factor;
    if (delta < 0) {
        delta = -delta;
    }
    if (time < duration) {
        f32 t = _fflt(time);
        t     = func_0201a770(t, _fflt(duration));
        if (mode) {
            factor = func_02018eec(func_02018320(func_02019604(func_0201a0dc(1.57079637f, t))));
        } else {
            factor = func_0201a4ec(1.0f, func_02018eec(func_02017ca8(func_02019604(func_0201a0dc(1.57079637f, t)))));
        }
        if (start < end) {
            f32 a        = _fflt(start);
            *(s32 *) out = _ffix(func_0201a2bc(a, func_0201a0dc(_fflt(delta), factor)));
            if (*(s32 *) out >= end) {
                *(s32 *) out = end;
                return 1;
            }
        } else {
            f32 a        = _fflt(start);
            *(s32 *) out = _ffix(func_0201a4ec(a, func_0201a0dc(_fflt(delta), factor)));
            if (*(s32 *) out <= end) {
                *(s32 *) out = end;
                return 1;
            }
        }
    } else {
        *(s32 *) out = end;
        return 1;
    }
    return 0;
}
