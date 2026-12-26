/* compiler: 1.2/sp2p3 -thumb */
typedef unsigned int u32;

extern u32 _s32_div_f(u32 a, u32 b);
extern void func_ov123_020a25ac(u32 a, u32 b, u32 c);

void func_ov123_020a26b0(u32 a, u32 b, u32 c) {
    u32 r7 = _s32_div_f(b, 2);
    func_ov123_020a25ac(c, a + r7, r7);
    func_ov123_020a25ac(c + r7, a, r7);
    func_ov123_020a25ac(a, c, b);
}
