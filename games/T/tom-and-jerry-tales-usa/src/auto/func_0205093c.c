/* OS_UnlockMutex from projets/blue-dragon-awakened-shadow/src/auto/OS_UnlockMutex.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020502e0(void *);
extern M2C_UNK func_02050a6c(s32, void *);
extern s32 func_020517d0();
extern M2C_UNK func_020517e4(s32);
extern M2C_UNK data_021b0464;
void func_0205093c(void *arg0) {
    s32 temp = func_020517d0();
    s32 d    = (*(s32 *) ((s8 *) (&data_021b0464) + (4)));
    if ((*(s32 *) ((s8 *) (arg0) + (8))) == d) {
        s32 n                              = (*(s32 *) ((s8 *) (arg0) + (0xC))) - 1;
        (*(s32 *) ((s8 *) (arg0) + (0xC))) = n;
        if (n == 0) {
            func_02050a6c(d, arg0);
            (*(s32 *) ((s8 *) (arg0) + (8))) = 0;
            func_020502e0(arg0);
        }
    }
    func_020517e4(temp);
}
