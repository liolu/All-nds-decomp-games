/* compiler: 2.0/sp1p5  */
/* func_0200ba50 from city-life-ds/src/auto/func_0200ba50.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK data_02083aec;
void func_0200b324(u32 param_1) {
    void (*cb)(u32, u32, void *, u32) = *(void (**)(u32, u32, void *, u32))((u8 *) &data_02083aec + 0x1c);
    u32 count                         = *(u32 *) ((u8 *) &data_02083aec + 0x18);
    u32 arg                           = *(u32 *) ((u8 *) &data_02083aec + 0x20);

    if (count != 0) {
        *(u32 *) ((u8 *) &data_02083aec + 0x18) = 0;
    }
    if (cb != ((void *) 0)) {
        *(u32 *) ((u8 *) &data_02083aec + 0x1c) = 0;
        cb(param_1, arg, &data_02083aec, 0);
    }
}
