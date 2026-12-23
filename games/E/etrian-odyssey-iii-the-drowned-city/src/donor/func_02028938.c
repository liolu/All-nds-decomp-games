/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020b97ac from z148-crazy-machines/src/donor/func_020b97ac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
struct Pool_020277c4 {
    unsigned int first;
    unsigned int second;
    unsigned short count;
    unsigned short stride;
};
void func_02028938(struct Pool_020277c4 *pool, unsigned char *slot) {
    unsigned char *entry = slot + pool->stride;
    unsigned short count;

    *(unsigned int *) (entry + 4) = 0;
    *(unsigned int *) entry       = 0;
    count                         = pool->count;
    pool->first                   = (unsigned int) slot;
    pool->second                  = (unsigned int) slot;
    pool->count                   = (unsigned short) (count + 1);
}
