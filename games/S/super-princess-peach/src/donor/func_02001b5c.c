/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02019404 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0201/func_02019404.c (license: MIT), reused
 * by tools/donor_match.py */
extern void *data_0215aca8;
void func_02001b5c(void) {
    void **o = (void **) data_0215aca8;
    if (!o) {
        return;
    }
    void **vt = (void **) o[0];
    ((void (*)(void *)) vt[1])(o);
}
