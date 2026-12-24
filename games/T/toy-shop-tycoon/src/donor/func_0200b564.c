/* compiler: 2.0/sp1p5  */
/* func_0200bc90 from city-life-ds/src/auto/func_0200bc90.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u8 pad[0x1c];
    u32 a;
    u32 b;
} PmData;
extern PmData data_02083aec;
extern s32 func_0200b2a0(void);
extern void func_0200b8a8(u32 d);
u32 func_0200b564(u32 p1, u32 p2, u32 p3) {
    if (func_0200b2a0() == 0) {
        return 1;
    }
    data_02083aec.a = p2;
    data_02083aec.b = p3;
    func_0200b8a8(((p1 >> 16) & 0xff) | 0x2006300);
    func_0200b8a8(0x1010000 | (p1 & 0xffff));
    return 0;
}
