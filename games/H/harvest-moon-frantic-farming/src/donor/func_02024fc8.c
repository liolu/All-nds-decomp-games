/* compiler: 2.0/sp1p5  */
/* func_0213f344 from harvest-moon-ds/src/auto/func_0213f344.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern s32 data_020e4284;
extern void func_0202a7cc(s32, void *, void *, u32, s32, s32);
extern void func_0202aac0(void *, void *, u32);
void func_02024fc8(void *src, u32 off, u32 size) {
    if (data_020e4284 != -1) {
        func_0202a7cc(data_020e4284, src, (void *) (0x068A0000 + off), size, 0, 0);
        return;
    }
    func_0202aac0(src, (void *) (0x068A0000 + off), size);
}
