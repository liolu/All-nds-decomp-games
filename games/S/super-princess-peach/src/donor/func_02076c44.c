/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a88ec from https://github.com/banatic/acww-decomp src/main/func_020a88ec.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern char data_0215984c;
extern char data_02159a10;
extern void func_0206db40(void *);
void *func_02076c44(void *p) {
    volatile unsigned int *pp = (volatile unsigned int *) p;
    *pp                       = (unsigned int) &data_0215984c;
    *pp                       = (unsigned int) &data_02159a10;
    func_0206db40((char *) p + 4);
    return p;
}
