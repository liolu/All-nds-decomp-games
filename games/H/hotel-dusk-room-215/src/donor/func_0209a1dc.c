/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02098e10 from sims-2-the-castaway/src/donor/func_02098e10.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
void *func_0209a1dc(void *object, s32 capacity) {
    *(s32 *) ((u8 *) object + 0) = capacity;
    *(s32 *) ((u8 *) object + 4) = capacity;
    return object;
}
