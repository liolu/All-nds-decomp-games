/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020cd65c from hotel-dusk-room-215/src/donor/func_020cd65c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int STD_CopyLString(char *destp, const char *srcp, int siz);
extern int STD_GetStringLength(const char *str);
int STD_CopyLString(char *destp, const char *srcp, int siz) {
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

    return STD_GetStringLength(srcp);
}
extern int STD_GetStringLength(const char *str);
