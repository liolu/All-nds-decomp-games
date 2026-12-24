/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* STD_CopyLString from https://github.com/RushRE/SonicRushAdventure-Decomp lib/NitroSDK/src/std/std_string.c (license: none),
 * reused by tools/donor_match.py */
extern int func_020cd65c(char *destp, const char *srcp, int siz);
extern int func_020cd634(const char *str);
int func_020cd65c(char *destp, const char *srcp, int siz) {
    int i;

    for (i = 0; i < siz - 1; i++) {
        destp[i] = (char) *srcp;
        if (*srcp != '\0') {
            srcp++;
        } else {
            break;
        }
    }

    if ((i >= siz - 1) && (siz != 0)) {
        destp[i] = '\0';
    }

    return func_020cd634(srcp);
}
int func_020cd634(const char *str);
