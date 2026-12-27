/* compiler: 2.0/sp1p5  */
/* func_0213f344 from harvest-moon-ds/src/auto/func_0213f344.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern s32 data_020bb828;
extern void func_020182d4(s32, void *, void *, u32, s32, s32);
extern void func_020188b0(void *, void *, u32);
void func_02015b10(void *src, u32 off, u32 size) {
    if (data_020bb828 != -1) {
        func_020182d4(data_020bb828, src, (void *) (0x068A0000 + off), size, 0, 0);
        return;
    }
    func_020188b0(src, (void *) (0x068A0000 + off), size);
}
