/* compiler: 2.0/sp1p5  */
/* func_020241bc from atama-de-do-kotencotenco/src/donor/func_020241bc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b9328(s32, void *);
extern M2C_UNK func_020b93b4(M2C_UNK *, M2C_UNK);
extern s32 func_020b9470(void *);
extern s32 data_021f8db4;
extern M2C_UNK data_021f8db8;
void func_020b93e4(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    (*(volatile s32 *) ((s8 *) (arg0) + (0)))    = arg1;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x18))) = arg2;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x1C))) = arg3;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x20))) = 0;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x20))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x20))) & ~0xFF);
    (*(volatile s32 *) ((s8 *) (arg0) + (0x20))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x20))) | (u8) arg4);
    func_020b93b4(arg0 + 0xC, 4);
    if (data_021f8db4 == 0) {
        func_020b93b4(&data_021f8db8, 4);
        data_021f8db4 = 1;
    }
    func_020b9328(func_020b9470(arg0), arg0);
}
