/* compiler: 2.0/sp1p5  */
/* func_0201a774 from etrian-odyssey/src/auto/func_0201a774.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
void func_0207e398(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    (*(u16 *) ((s8 *) ((void *) 0x04001008) + (0))) = (u16) (((*(u16 *) ((s8 *) ((void *) 0x04001008) + (0))) & ~3) | arg0);
    (*(u16 *) ((s8 *) ((void *) 0x04001008) + (2))) = (u16) (((*(u16 *) ((s8 *) ((void *) 0x04001008) + (2))) & ~3) | arg1);
    (*(u16 *) ((s8 *) ((void *) 0x04001008) + (4))) = (u16) (((*(u16 *) ((s8 *) ((void *) 0x04001008) + (4))) & ~3) | arg2);
    (*(u16 *) ((s8 *) ((void *) 0x04001008) + (6))) = (u16) (((*(u16 *) ((s8 *) ((void *) 0x04001008) + (6))) & ~3) | arg3);
}
