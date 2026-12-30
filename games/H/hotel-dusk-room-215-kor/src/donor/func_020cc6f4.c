/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* STD_CompareLString from https://github.com/RushRE/SonicRushAdventure-Decomp lib/NitroSDK/src/std/std_string.c (license:
 * none), reused by tools/donor_match.py */
extern int func_020cc63c(const char *str);
extern int func_020cc6b4(const char *str1, const char *str2, int len);
extern int func_020cc6f4(const char *str1, const char *str2);
int func_020cc63c(const char *str);
int func_020cc6b4(const char *str1, const char *str2, int len);
int func_020cc6f4(const char *str1, const char *str2) {
    return func_020cc6b4(str1, str2, func_020cc63c(str2));
}
