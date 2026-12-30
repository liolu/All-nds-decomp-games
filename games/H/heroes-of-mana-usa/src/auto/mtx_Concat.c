/* compiler: 2.0/sp1p5 -profile */
typedef long long s64;
typedef int s32;
typedef struct {
    s32 v[12];
} Matrix43;
static inline s32 MulFx(s32 x, s32 y) {
    return (s32) (((s64) x * y) >> 12);
}
void mtx_Concat(s32 *lhs, s32 *rhs, s32 *out) {
    Matrix43 temp;
    s32 *result;
    if (out == lhs || out == rhs) {
        result = &temp.v[0];
    } else {
        result = out;
    }
    result[0]  = MulFx(lhs[0], rhs[0]) + MulFx(lhs[3], rhs[1]) + MulFx(lhs[6], rhs[2]);
    result[1]  = MulFx(lhs[1], rhs[0]) + MulFx(lhs[4], rhs[1]) + MulFx(lhs[7], rhs[2]);
    result[2]  = MulFx(lhs[2], rhs[0]) + MulFx(lhs[5], rhs[1]) + MulFx(lhs[8], rhs[2]);
    result[3]  = MulFx(lhs[0], rhs[3]) + MulFx(lhs[3], rhs[4]) + MulFx(lhs[6], rhs[5]);
    result[4]  = MulFx(lhs[1], rhs[3]) + MulFx(lhs[4], rhs[4]) + MulFx(lhs[7], rhs[5]);
    result[5]  = MulFx(lhs[2], rhs[3]) + MulFx(lhs[5], rhs[4]) + MulFx(lhs[8], rhs[5]);
    result[6]  = MulFx(lhs[0], rhs[6]) + MulFx(lhs[3], rhs[7]) + MulFx(lhs[6], rhs[8]);
    result[7]  = MulFx(lhs[1], rhs[6]) + MulFx(lhs[4], rhs[7]) + MulFx(lhs[7], rhs[8]);
    result[8]  = MulFx(lhs[2], rhs[6]) + MulFx(lhs[5], rhs[7]) + MulFx(lhs[8], rhs[8]);
    result[9]  = lhs[9] + (MulFx(lhs[0], rhs[9]) + MulFx(lhs[3], rhs[10]) + MulFx(lhs[6], rhs[11]));
    result[10] = lhs[10] + (MulFx(lhs[1], rhs[9]) + MulFx(lhs[4], rhs[10]) + MulFx(lhs[7], rhs[11]));
    result[11] = lhs[11] + (MulFx(lhs[2], rhs[9]) + MulFx(lhs[5], rhs[10]) + MulFx(lhs[8], rhs[11]));
    if (result == &temp.v[0]) {
        *(Matrix43 *) out = temp;
    }
}
