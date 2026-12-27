/* func_02134a48 from harvest-moon-ds/src/auto/func_02134a48.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef struct {
    s32 key, v;
} E;
void func_ov002_021d3024(E *p, E *end, s32 *key) {
    s32 n = end - p;
    while (n > 0) {
        s32 half = n / 2;
        E *m     = p + half;
        if (m->key < *key) {
            p = m + 1;
            n -= half + 1;
        } else {
            n = half;
        }
    }
}
