/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200ee30 from city-life-ds/src/auto/func_0200ee30.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
#pragma cplusplus off
#pragma ipa file
char *func_020cc5a8(char *dst, const char *src) {
    char *ret = dst;

    while (*src != '\0') {
        *dst++ = *src++;
    }
    *dst = '\0';
    return ret;
}
