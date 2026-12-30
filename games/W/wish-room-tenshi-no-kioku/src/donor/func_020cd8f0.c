/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* STD_ConcatenateString from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/std/std_string.c (license: none),
 * reused by tools/donor_match.py */
char *func_020cd9b0(char *dst, const char *src);
extern int func_020cd920(const char *str);
int func_020cd920(const char *str);
char *func_020cd8f0(char *dst, const char *src) {
    int len = func_020cd920(dst);
    func_020cd9b0(dst + len, src);
    return dst;
}
