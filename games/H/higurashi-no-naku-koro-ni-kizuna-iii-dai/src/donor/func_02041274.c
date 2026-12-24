/* compiler: 2.0/sp2p2  */
/* func_020440cc from valkyrie-profile-covenant-of-the-plume/src/auto/func_020440cc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0201d31c(void *);
extern void func_020415b8(M2C_UNK);
void func_02041274(s32 arg0) {
    if ((arg0 != 0) && ((*(u16 *) ((s8 *) (arg0) + (0))) != 0)) {
        func_020415b8(arg0);
        func_0201d31c(arg0 + 0x34);
        (*(s32 *) ((s8 *) (arg0) + (0x30))) = 0;
        (*(u16 *) ((s8 *) (arg0) + (0)))    = 0U;
    }
}
