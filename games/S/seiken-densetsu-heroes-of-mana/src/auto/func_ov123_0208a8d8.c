typedef int s32;
extern s32 func_ov123_0208cdac(s32 a, s32 b);
extern void func_ov123_020764b8(s32 a, s32 *p);
void func_ov123_0208a8d8(s32 *o, s32 x, s32 y) {
    s32 s[3];
    s[0] = func_ov123_0208cdac(0, x);
    s[1] = func_ov123_0208cdac(0, y);
    func_ov123_020764b8(o[6], s);
}
