/* compiler: 2.0/sp1p5  */
/* func_0213f344 from harvest-moon-ds/src/auto/func_0213f344.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern s32 data_02067350;
extern void func_02043b40(s32, void *, void *, u32, s32, s32);
extern void func_02043e0c(void *, void *, u32);
void func_0204138c(void *src, u32 off, u32 size) {
    if (data_02067350 != -1) {
        func_02043b40(data_02067350, src, (void *) (0x068A0000 + off), size, 0, 0);
        return;
    }
    func_02043e0c(src, (void *) (0x068A0000 + off), size);
}
