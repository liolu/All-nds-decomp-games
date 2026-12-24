/* compiler: 1.2/sp2p3  */
/* func_02064808 from children-of-mana/src/auto/func_02064808.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02091750(s32, void *);
extern M2C_UNK func_020917e4(M2C_UNK *, M2C_UNK);
extern s32 func_020918a8(void *);
extern s32 data_0215d104;
extern M2C_UNK data_0215d108;
void func_02091818(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    (*(s32 *) ((s8 *) (arg0) + (0)))    = arg1;
    (*(s32 *) ((s8 *) (arg0) + (0x18))) = arg2;
    (*(s32 *) ((s8 *) (arg0) + (0x1C))) = arg3;
    (*(s32 *) ((s8 *) (arg0) + (0x20))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x20))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x20))) & ~0xFF);
    (*(s32 *) ((s8 *) (arg0) + (0x20))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x20))) | (u8) arg4);
    func_020917e4(arg0 + 0xC, 4);
    if (data_0215d104 == 0) {
        func_020917e4(&data_0215d108, 4);
        data_0215d104 = 1;
    }
    func_02091750(func_020918a8(arg0), arg0);
}
