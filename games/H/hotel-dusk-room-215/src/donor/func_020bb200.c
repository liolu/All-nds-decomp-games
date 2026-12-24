/* compiler: 2.0/sp1p5  */
/* func_0202520c from gakuen-alice-waku-waku-happy-friends/src/auto/func_0202520c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c306c(void);
extern void func_020c3080(M2C_UNK);
extern M2C_UNK func_020b7134(M2C_UNK, M2C_UNK);
extern void func_020b714c(M2C_UNK, M2C_UNK);
s32 func_020bb200(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;
    void *temp_r1;

    temp_r5 = func_020c306c();
    temp_r0 = func_020b7134(arg0, 0);
    if (temp_r0 != 0) {
        func_020b714c(arg0, temp_r0);
        temp_r1                                 = (*(void **) ((s8 *) (temp_r0) + (8)));
        (*(s32 *) ((s8 *) (temp_r1) + (0x11C))) = (s32) ((*(s32 *) ((s8 *) (temp_r1) + (0x11C))) - 1);
    }
    func_020c3080(temp_r5);
    return temp_r0;
}
