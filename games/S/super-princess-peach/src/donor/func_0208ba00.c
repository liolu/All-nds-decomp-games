/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02011d18 from goldeneye-au-service-du-mal/src/auto/func_02011d18.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern unsigned int func_020c93e8(void);
extern void func_020c93fc(unsigned int savedState);
extern void func_020c7c48(void *);
extern char data_0215c780[];
int func_0208ba00(void) {
    int *g             = (int *) data_0215c780;
    unsigned int saved = func_020c93e8();
    if (g[13] & 4) {
        do {
            func_020c7c48((char *) g + 0xd4);
        } while (g[13] & 4);
    }
    func_020c93fc(saved);
    return *(int *) g[0] == 0;
}
