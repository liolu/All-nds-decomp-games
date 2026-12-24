/* compiler: 2.0/sp2p2  */
/* func_020444e0 from valkyrie-profile-covenant-of-the-plume/src/auto/func_020444e0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
u16 func_02041688(void *arg0) {
    u16 temp_r0;
    u16 temp_r3;

    temp_r3                             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208                 = 0;
    (*(s16 *) ((s8 *) (arg0) + (0x1A))) = 0;
    (*(s16 *) ((s8 *) (arg0) + (0x1E))) = 0x1800;
    (*(s16 *) ((s8 *) (arg0) + (0x1C))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0xC)))  = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x10))) = 0;
    (*(u16 *) ((s8 *) (arg0) + (0)))    = (u16) ((*(u16 *) ((s8 *) (arg0) + (0))) & ~2);
    temp_r0                             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208                 = temp_r3;
    return temp_r0;
}
