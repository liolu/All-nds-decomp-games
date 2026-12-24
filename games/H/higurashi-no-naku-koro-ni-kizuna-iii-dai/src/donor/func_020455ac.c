/* compiler: 2.0/sp2p2  */
/* func_0204840c from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204840c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
extern void func_02045328();
extern void func_020452e8();
void func_020455ac(void *arg0) {
    s8 temp_r1;

    temp_r1 = (*(s8 *) ((s8 *) (arg0) + (9)));
    if (temp_r1 == 2) {
        func_02045328(arg0);
        return;
    } else if (temp_r1 == 1) {
        func_020452e8(arg0);
        return;
    }
}
