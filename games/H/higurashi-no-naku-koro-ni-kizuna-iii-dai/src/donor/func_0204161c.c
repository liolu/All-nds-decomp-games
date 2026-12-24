/* compiler: 2.0/sp2p2  */
/* func_02044474 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02044474.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
u16 func_0204161c(void *arg0, u16 *arg1, u16 *arg2) {
    u16 temp_ip;
    u16 temp_r0;

    temp_ip             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 0;
    *arg1               = (*(u16 *) ((s8 *) (arg0) + (0x1E)));
    *arg2               = (*(u16 *) ((s8 *) (arg0) + (0x1C)));
    temp_r0             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = temp_ip;
    return temp_r0;
}
