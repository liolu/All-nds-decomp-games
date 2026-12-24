/* compiler: 2.0/sp1p5  */
/* func_020e308c from resident-evil-deadly-silence/src/auto/func_020e308c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
s32 func_0203be50(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((*(s32 *) ((s8 *) (arg0) + (0xC))) != 0) {
        return 0;
    }
    (*(s32 *) ((s8 *) (arg0) + (0x14))) = 2;
    (*(s32 *) ((s8 *) (arg0) + (0x18))) = arg1;
    (*(s32 *) ((s8 *) (arg0) + (0x1C))) = arg2;
    (*(s32 *) ((s8 *) (arg0) + (0x20))) = arg3;
    (*(s32 *) ((s8 *) (arg0) + (0x24))) = arg4;
    return 1;
}
