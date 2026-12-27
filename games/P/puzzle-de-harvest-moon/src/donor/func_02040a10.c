/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
/* func_0213ea84 from harvest-moon-ds/src/auto/func_0213ea84.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
extern s32 data_02067350;
extern void func_020439a0(s32, void *, void *, u32);
extern void func_02043e0c(void *, void *, u32);
void func_02040a10(void *src, u32 off, u32 size) {
    u8 *base = (u8 *) 0x06600000;
    if (data_02067350 != -1 && size > 0x30) {
        func_020439a0(data_02067350, src, base + off, size);
        return;
    }
    func_02043e0c(src, base + off, size);
}
