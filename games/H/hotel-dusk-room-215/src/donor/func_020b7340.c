/* compiler: 2.0/sp1p5  */
/* func_020241bc from atama-de-do-kotencotenco/src/donor/func_020241bc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b7284(s32, void *);
extern M2C_UNK func_020b7310(M2C_UNK *, M2C_UNK);
extern s32 func_020b73cc(void *);
extern s32 data_021f5888;
extern M2C_UNK data_021f588c;
void func_020b7340(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    (*(volatile s32 *) ((s8 *) (arg0) + (0)))    = arg1;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x18))) = arg2;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x1C))) = arg3;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x20))) = 0;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x20))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x20))) & ~0xFF);
    (*(volatile s32 *) ((s8 *) (arg0) + (0x20))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x20))) | (u8) arg4);
    func_020b7310(arg0 + 0xC, 4);
    if (data_021f5888 == 0) {
        func_020b7310(&data_021f588c, 4);
        data_021f5888 = 1;
    }
    func_020b7284(func_020b73cc(arg0), arg0);
}
