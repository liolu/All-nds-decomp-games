typedef unsigned char u8;
typedef int s32;
extern void func_ov123_0207f4b0(s32, void *, s32 *);
extern void func_ov123_0207f484(void);
s32 func_ov123_0207f454(s32 a, s32 v) {
    s32 s[3];
    s[0] = v;
    s[1] = 0;
    func_ov123_0207f4b0(a, func_ov123_0207f484, s);
    return s[1];
}