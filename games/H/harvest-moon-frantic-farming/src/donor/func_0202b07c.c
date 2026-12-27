/* compiler: 2.0/sp1p5  */
/* func_0213f6dc from harvest-moon-ds/src/auto/func_0213f6dc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern u8 data_02100fe8[], data_02100fec[], data_02100ff0[];
extern void func_0202b0f0(s32);
void func_0202b07c(s32 i, s32 a, s32 b) {
    *(volatile s32 *) (data_02100fe8 + i * 12) = a;
    *(volatile s32 *) (data_02100ff0 + i * 12) = b;
    func_0202b0f0(1 << (i + 3));
    *(volatile s32 *) (data_02100fec + i * 12) = 1;
}
