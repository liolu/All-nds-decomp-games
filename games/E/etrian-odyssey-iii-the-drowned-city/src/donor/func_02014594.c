/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02005134 from saga-3-jikuu-no-hasha-shadow-or-light/src/donor/func_02005134.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
#pragma cplusplus off
#pragma ipa file
#pragma ipa file
char *func_02014594(char *destination, const char *source) {
    unsigned char *output      = (unsigned char *) destination;
    const unsigned char *input = (const unsigned char *) source;

    while (*output++ != 0) {
    }
    output--;
    while ((*output++ = *input++) != 0) {
    }
    return destination;
}
