/* compiler: 2.0/sp1p5  */
/* func_0203f4bc from blue-dragon-plus/src/auto/func_0203f4bc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200b2a0(void);
extern void func_0200b8a8(M2C_UNK);
extern void func_0200bb04(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK data_02083aec;
s32 func_0200b4d0(s32 arg0, s32 arg1) {
    if (func_0200b2a0() == 0) {
        return 1;
    }
    (*(volatile s32 *) ((s8 *) (&data_02083aec) + (4))) = 0;
    func_0200b8a8(0x03006000);
    do {

    } while ((*(volatile s32 *) ((s8 *) (&data_02083aec) + (4))) == 0);
    (*(volatile s32 *) ((s8 *) (&data_02083aec) + (4))) = 0;
    (*(volatile s32 *) ((s8 *) (&data_02083aec) + (8))) = 0;
    func_0200bb04(0, 2, 0, 1);
    func_0200b8a8((u8) arg0 | 0x02006100);
    func_0200b8a8(0x01010000 | (u16) arg1);
    return 0;
}
