/* compiler: 2.0/sp2p2  */
/* func_020444a8 from valkyrie-profile-covenant-of-the-plume/src/auto/func_020444a8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
u16 func_02041650(void *arg0, s32 arg1) {
    u16 temp_r0;
    u16 temp_r3;

    temp_r3                             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208                 = 0;
    (*(u16 *) ((s8 *) (arg0) + (0x1E))) = (u16) ((*(u16 *) ((s8 *) (arg0) + (0x1E))) - arg1);
    (*(u16 *) ((s8 *) (arg0) + (0x1C))) = (u16) ((*(u16 *) ((s8 *) (arg0) + (0x1C))) + arg1);
    temp_r0                             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208                 = temp_r3;
    return temp_r0;
}
