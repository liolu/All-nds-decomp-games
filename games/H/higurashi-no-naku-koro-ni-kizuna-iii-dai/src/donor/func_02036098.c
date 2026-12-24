/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020dbb28 from resident-evil-deadly-silence/src/donor/func_020dbb28.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
#pragma cplusplus off
#pragma ipa file
#pragma cplusplus off
#pragma ipa file
void func_02036098(void *dest, const void *src, int count) {
    short *_dest      = dest;
    const short *_src = src;

    while (count > 0) {
        *_dest++ = *_src++;
        count -= 1;
    }
}
