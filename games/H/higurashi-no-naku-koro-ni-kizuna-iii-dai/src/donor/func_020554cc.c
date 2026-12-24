/* compiler: 2.0/sp2p2  */
/* func_0202c49c from valkyrie-profile-covenant-of-the-plume/src/auto/func_0202c49c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0205546c();
void *func_020554cc(void *arg0, s32 arg1, M2C_UNK arg2) {
    void *var_r4;

    var_r4 = (*(void **) ((s8 *) (arg0) + (0x10)));
loop_1:
    if ((*(u8 *) ((s8 *) (var_r4) + (0xC))) == 0) {
        if (((*(s32 *) ((s8 *) (var_r4) + (8))) == arg1) && (func_0205546c(var_r4, arg2) == 1)) {
            return var_r4;
        }
        if ((*(u8 *) ((s8 *) (var_r4) + (0xD))) == 0) {
            return var_r4;
        }
        goto block_7;
    }
block_7:
    var_r4 = (*(void **) ((s8 *) (var_r4) + (4)));
    if (var_r4 == ((void *) 0)) {
        return ((void *) 0);
    }
    goto loop_1;
}
