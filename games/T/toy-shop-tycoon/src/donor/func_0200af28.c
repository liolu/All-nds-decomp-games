/* compiler: 2.0/sp1p5  */
/* func_0200b654 from city-life-ds/src/auto/func_0200b654.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
typedef struct S8 {
    u16 f[4];
} S8;
extern M2C_UNK func_0200b288(s32);
extern M2C_UNK data_02083ab0;
s32 func_0200af28(S8 *arg0) {
    func_0200b288(1);
    if ((*(u16 *) ((s8 *) (&data_02083ab0) + (0x38))) & 1) {
        return 1;
    }
    *arg0 = *(S8 *) ((u8 *) &data_02083ab0 + 8);
    return 0;
}
