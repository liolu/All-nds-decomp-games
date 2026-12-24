/* compiler: 2.0/sp1p5 -O1,p */
/* func_02024464 from gakuen-alice-waku-waku-happy-friends/src/auto/func_02024464.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c3a44(s32, void *, M2C_UNK);
extern s32 func_020b8cf0(M2C_UNK);
s32 func_020ba458(void *arg0, M2C_UNK arg1) {
    (*(s32 *) ((s8 *) (arg0) + (0xA4))) = func_020b8cf0(arg1);
    func_020c3a44((*(s32 *) ((s8 *) (arg0) + (0xA4))), arg0 + 0xA8, 0x40);
    return 1;
}
