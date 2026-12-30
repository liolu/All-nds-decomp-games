/* compiler: 1.2/sp2p3 */
extern void (*sSocFree)(int, int *, int);
void FreeFunc_SOCL(int *p) {
    if (p == 0) {
        return;
    }
    sSocFree(0, p - 1, p[-1]);
}
