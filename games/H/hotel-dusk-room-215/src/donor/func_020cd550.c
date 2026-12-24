/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* STD_CompareLString from https://github.com/RushRE/SonicRushAdventure-Decomp lib/NitroSDK/src/std/std_string.c (license:
 * none), reused by tools/donor_match.py */
extern int func_020cd634(const char *str);
extern int func_020cd584(const char *str1, const char *str2, int len);
extern int func_020cd550(const char *str1, const char *str2);
int func_020cd634(const char *str);
int func_020cd584(const char *str1, const char *str2, int len);
int func_020cd550(const char *str1, const char *str2) {
    return func_020cd584(str1, str2, func_020cd634(str2));
}
